package com.oculus.panelapp.people.views.actions;

import com.oculus.panelapp.people.PeopleTabletPanelApp;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0019\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002*\u0001\u0000\b\n\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016J\b\u0010\u0006\u001a\u00020\u0003H\u0016¨\u0006\u0007"}, d2 = {"com/oculus/panelapp/people/views/actions/PeopleUserAction$getCallback$1", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "onError", "", "error", "", "onSuccess", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleUserAction$getCallback$1 implements PeopleUserActionHandler {
    public final /* synthetic */ PeopleUserActionHandler $cb;
    public final /* synthetic */ PeopleTabletPanelApp $panel;
    public final /* synthetic */ long $startTime;
    public final /* synthetic */ PeopleUserAction this$0;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
    public void onError(@NotNull String error) {
        C2PO.A0K(error, 0);
        this.this$0.logFailure(this.$panel, String.valueOf(this.this$0.monotonicClock.now() - this.$startTime), error);
        this.$cb.onError(error);
    }

    public PeopleUserAction$getCallback$1(PeopleUserAction peopleUserAction, long j, PeopleTabletPanelApp peopleTabletPanelApp, PeopleUserActionHandler peopleUserActionHandler) {
        this.this$0 = peopleUserAction;
        this.$startTime = j;
        this.$panel = peopleTabletPanelApp;
        this.$cb = peopleUserActionHandler;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
    public void onSuccess() {
        this.this$0.logSuccess(this.$panel, String.valueOf(this.this$0.monotonicClock.now() - this.$startTime));
        this.$cb.onSuccess();
    }
}
