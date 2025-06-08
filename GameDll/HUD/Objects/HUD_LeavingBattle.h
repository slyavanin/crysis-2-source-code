#ifndef ___HUD_LEAVINGBATTLENOTIFICATION___
#define ___HUD_LEAVINGBATTLENOTIFICATION___

#include "HUD/HUDObject.h"

class CGameRules;

class CHUD_LeavingBattleNotification : public CHUDObject
{
private:

public:

	CHUD_LeavingBattleNotification();
	virtual ~CHUD_LeavingBattleNotification();

	void Update(float frameTime);
	void Draw();

	virtual void Init();

	void OnHUDEvent(const SHUDEvent& event);

private:

	IHUDAsset* m_pPlayer;

	bool m_visible;
};


#endif // ___HUD_LEAVINGBATTLENOTIFICATION___
