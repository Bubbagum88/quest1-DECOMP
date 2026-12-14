package com.oculus.panelapp.people.views.actions;

import android.content.Context;
import android.os.SystemClock;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import java.util.Arrays;
import kotlin.AnonymousClass001;
import kotlin.C0OR;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0007\b&\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0013\u0010\u0018\u001a\u00020\b2\b\u0010\u0019\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\u001e\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001f2\u0006\u0010 \u001a\u00020!J\u0018\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010 \u001a\u00020!H\u0016J \u0010\"\u001a\u00020!2\u0006\u0010#\u001a\u00020\u001d2\u0006\u0010 \u001a\u00020!2\u0006\u0010$\u001a\u00020%H\u0002J\u0010\u0010\u0012\u001a\u00020\u00112\u0006\u0010&\u001a\u00020'H\u0004J\u0010\u0010\u0012\u001a\u00020\u00112\u0006\u0010(\u001a\u00020)H\u0004J\b\u0010*\u001a\u00020+H\u0016J\u0010\u0010\n\u001a\u00020\u001b2\u0006\u0010#\u001a\u00020\u001dH\u0004J \u0010,\u001a\u00020\u001b2\u0006\u0010#\u001a\u00020\u001d2\u0006\u0010-\u001a\u00020\u00112\u0006\u0010.\u001a\u00020\u0011H\u0002J\u001f\u0010/\u001a\u0004\u0018\u00010\u001b2\u0006\u0010#\u001a\u00020\u001d2\u0006\u0010-\u001a\u00020\u0011H\u0002¢\u0006\u0002\u00100J \u00101\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001f2\u0006\u0010 \u001a\u00020!H&R\u0012\u0010\u0003\u001a\u00020\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006R\u0012\u0010\u0007\u001a\u00020\bX¦\u0004¢\u0006\u0006\u001a\u0004\b\u0007\u0010\tR\u001a\u0010\n\u001a\u00020\bX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\t\"\u0004\b\f\u0010\rR\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0010\u001a\u00020\u0011X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u0012\u0010\u0014\u001a\u00020\u0015X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0016\u0010\u0017¨\u00062"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "", "()V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "logButtonClick", "getLogButtonClick", "setLogButtonClick", "(Z)V", "monotonicClock", "Lcom/facebook/common/time/MonotonicClock;", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "equals", "other", "execute", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "getCallback", "panel", "startTime", "", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "userAdapterItem", "Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "hashCode", "", "logFailure", "timeToCompleteInMs", "error", "logSuccess", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Ljava/lang/String;)Lkotlin/Unit;", "performAction", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class PeopleUserAction {
    public boolean logButtonClick = true;

    @NotNull
    public final C0OR monotonicClock = new C0OR() { // from class: com.oculus.panelapp.people.views.actions.PeopleUserAction$monotonicClock$1
        @Override // kotlin.C0OR
        public final long now() {
            return SystemClock.elapsedRealtime();
        }
    };

    public final void execute(@NotNull PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(context, cb);
        if (this.logButtonClick) {
            logButtonClick(panelApp);
        }
        performAction(panelApp, context, new PeopleUserAction$getCallback$1(this, this.monotonicClock.now(), panelApp, cb));
    }

    @NotNull
    public abstract ClickEventButtonId getButtonId();

    @NotNull
    public abstract String getTargetUserId();

    @NotNull
    public final String getTargetUserId(@NotNull SocialUser user) {
        C2PO.A0K(user, 0);
        return C2PO.A06(user);
    }

    @NotNull
    public abstract PeopleUserActionType getType();

    public abstract boolean isRelevant();

    public final void logButtonClick(@NotNull PeopleTabletPanelApp panel) {
        C2PO.A0K(panel, 0);
        panel.logButtonClick(getButtonId(), LoggingConstants.TARGET_USERID, getTargetUserId());
    }

    public abstract void performAction(@NotNull PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull PeopleUserActionHandler cb);

    private final PeopleUserActionHandler getCallback(PeopleTabletPanelApp panel, PeopleUserActionHandler cb, long startTime) {
        return new PeopleUserAction$getCallback$1(this, startTime, panel, cb);
    }

    public final boolean getLogButtonClick() {
        return this.logButtonClick;
    }

    public final void setLogButtonClick(boolean z) {
        this.logButtonClick = z;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logFailure(PeopleTabletPanelApp panel, String timeToCompleteInMs, String error) {
        ActionId actionLoggingId = getType().getActionLoggingId();
        if (actionLoggingId != null) {
            panel.getLogger().logActionFailure(actionLoggingId, getButtonId(), panel.getCurrentViewType().getLoggingSurfaceType(), error, LoggingConstants.TARGET_USERID, getTargetUserId(), LoggingConstants.TIME_TO_COMPLETE_MS, timeToCompleteInMs);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final C2TX logSuccess(PeopleTabletPanelApp peopleTabletPanelApp, String str) {
        ActionId actionLoggingId = getType().getActionLoggingId();
        if (actionLoggingId == null) {
            return null;
        }
        peopleTabletPanelApp.getLogger().logActionSuccess(actionLoggingId, getButtonId(), peopleTabletPanelApp.getCurrentViewType().getLoggingSurfaceType(), LoggingConstants.TARGET_USERID, getTargetUserId(), LoggingConstants.TIME_TO_COMPLETE_MS, str);
        return C2TX.A00;
    }

    public boolean equals(@Nullable Object other) {
        PeopleUserAction peopleUserAction;
        PeopleUserActionType type = getType();
        PeopleUserActionType peopleUserActionType = null;
        if ((other instanceof PeopleUserAction) && (peopleUserAction = (PeopleUserAction) other) != null) {
            peopleUserActionType = peopleUserAction.getType();
        }
        return AnonymousClass001.A1Z(type, peopleUserActionType);
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{getType(), getTargetUserId(), getButtonId()});
    }

    public void execute(@NotNull PeopleTabletPanelApp panelApp, @NotNull PeopleUserActionHandler cb) {
        C2PO.A0N(panelApp, cb);
        Context context = panelApp.getContext();
        C2PO.A0E(context);
        execute(panelApp, context, cb);
    }

    @NotNull
    public final String getTargetUserId(@NotNull PeopleUserAdapterItem userAdapterItem) {
        C2PO.A0K(userAdapterItem, 0);
        return userAdapterItem.getID();
    }
}
