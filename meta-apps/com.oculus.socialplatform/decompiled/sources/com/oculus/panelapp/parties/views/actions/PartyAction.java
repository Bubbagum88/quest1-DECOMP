package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class PartyAction {
    public abstract PartyActionType getType();

    public abstract boolean isRelevant();

    public abstract void performAction(Context context, PartyActionHandler partyActionHandler);

    public boolean shouldEnable() {
        return true;
    }

    public void execute(Context context, @Nullable final PartyActionHandler partyActionHandler) {
        performAction(context, new PartyActionHandler() { // from class: com.oculus.panelapp.parties.views.actions.PartyAction.1
            @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
            public void onError() {
                PartyActionHandler partyActionHandler2 = partyActionHandler;
                if (partyActionHandler2 != null) {
                    partyActionHandler2.onError();
                }
            }

            @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
            public void onSuccess() {
                PartyActionHandler partyActionHandler2 = partyActionHandler;
                if (partyActionHandler2 != null) {
                    partyActionHandler2.onSuccess();
                }
            }
        });
    }

    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.NO_BUTTON;
    }
}
