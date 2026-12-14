package com.oculus.panelapp.people.views.upsells;

import android.widget.FrameLayout;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.fetchers.PeopleUserDataObserver;
import java.util.List;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vC;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B#\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t¢\u0006\u0002\u0010\u000bJ\u0006\u0010\u0010\u001a\u00020\u0011J\u0006\u0010\u0012\u001a\u00020\u0011J\u0010\u0010\u0013\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u00020\rH\u0016J\u0018\u0010\u0015\u001a\u00020\u00112\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u0019H\u0016J\u0012\u0010\u001a\u001a\u00020\u00112\b\u0010\u001b\u001a\u0004\u0018\u00010\u001cH\u0016J\b\u0010\u001d\u001a\u00020\u0011H\u0002J\n\u0010\u001e\u001a\u0004\u0018\u00010\u000fH\u0002R\u000e\u0010\f\u001a\u00020\rX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u000e\u001a\u0004\u0018\u00010\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcom/oculus/panelapp/people/views/upsells/UpsellContainer;", "Lcom/oculus/common/socialtablet/memory/MemoryGating$MemoryPressureGateListener;", "Landroidx/lifecycle/LifecycleEventObserver;", "Lcom/oculus/panelapp/people/fetchers/PeopleUserDataObserver;", "target", "Landroid/widget/FrameLayout;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "upsellViewFactories", "", "Lcom/oculus/panelapp/people/views/upsells/UpsellViewFactory;", "(Landroid/widget/FrameLayout;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Ljava/util/List;)V", "hasRemovedUpsellView", "", "upsellView", "Lcom/oculus/panelapp/people/views/upsells/UpsellView;", "destroy", "", "maybeAddView", "onMemoryGatingUpdate", "shouldGate", "onStateChanged", "source", "Landroidx/lifecycle/LifecycleOwner;", "event", "Landroidx/lifecycle/Lifecycle$Event;", "onUserUpdated", "userID", "", "removeUpsellView", "selectUpsell", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class UpsellContainer implements C0vC, MemoryGating.MemoryPressureGateListener, PeopleUserDataObserver {
    public boolean hasRemovedUpsellView;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public final FrameLayout target;

    @Nullable
    public UpsellView upsellView;

    @NotNull
    public final List<UpsellViewFactory> upsellViewFactories;

    @Override // kotlin.C0vC
    public void onStateChanged(@NotNull C0EY c0ey, @NotNull C0EU c0eu) {
        UpsellView upsellView;
        C2PO.A0K(c0eu, 1);
        if (c0eu == C0EU.ON_RESUME && (upsellView = this.upsellView) != null && ((MessengerAppSplitUpsellView) upsellView).mMessengerAppSplitPersistedState.hasViewedAppSplitUpsell()) {
            removeUpsellView();
        }
    }

    private final void removeUpsellView() {
        UpsellView upsellView = this.upsellView;
        if (upsellView != null) {
            this.target.removeView(upsellView);
            this.hasRemovedUpsellView = true;
            this.upsellView = null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0030, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final com.oculus.panelapp.people.views.upsells.UpsellView selectUpsell() {
        /*
            r4 = this;
            java.util.List<com.oculus.panelapp.people.views.upsells.UpsellViewFactory> r0 = r4.upsellViewFactories
            java.util.Iterator r3 = r0.iterator()
        L6:
            boolean r0 = r3.hasNext()
            r2 = 0
            if (r0 == 0) goto L30
            java.lang.Object r1 = r3.next()
            com.oculus.panelapp.people.views.upsells.UpsellViewFactory r1 = (com.oculus.panelapp.people.views.upsells.UpsellViewFactory) r1
            if (r1 == 0) goto L6
            boolean r0 = r1.shouldShowUpsell()
            if (r0 == 0) goto L6
            com.oculus.panelapp.people.views.upsells.UpsellView r1 = r1.createUpsell()
            if (r1 == 0) goto L6
            com.oculus.panelapp.people.PeopleTabletPanelApp r0 = r4.panelApp
            com.oculus.common.socialtablet.memory.SocialTabletMemoryGating r0 = r0.getMemoryGating()
            boolean r0 = r0.shouldGate()
            if (r0 == 0) goto L31
            r1.onLowMemoryNotification()
        L30:
            return r2
        L31:
            com.oculus.panelapp.people.PeopleTabletPanelApp r0 = r4.panelApp
            boolean r0 = r0.isViewerInParty()
            if (r0 == 0) goto L3d
            r1.onInActivePartyNotification()
            return r2
        L3d:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.upsells.UpsellContainer.selectUpsell():com.oculus.panelapp.people.views.upsells.UpsellView");
    }

    public final void destroy() {
        this.panelApp.mLifecycleRegistry.A05(this);
        this.panelApp.getCurrentPartyFetcher().removeUserObserver(this);
        this.panelApp.getMemoryGating().removeListener(this);
    }

    public final void maybeAddView() {
        UpsellView selectUpsell;
        if (this.hasRemovedUpsellView || this.upsellView != null || this.target.getChildCount() > 0 || (selectUpsell = selectUpsell()) == null) {
            return;
        }
        this.upsellView = selectUpsell;
        this.target.addView(selectUpsell);
        selectUpsell.initialize();
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean shouldGate) {
        if (shouldGate) {
            UpsellView upsellView = this.upsellView;
            if (upsellView != null) {
                upsellView.onLowMemoryNotification();
            }
            removeUpsellView();
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleUserDataObserver
    public void onUserUpdated(@Nullable String userID) {
        FrameLayout frameLayout;
        int i;
        UpsellView upsellView = this.upsellView;
        if (upsellView != null) {
            if (this.panelApp.isViewerInParty()) {
                upsellView.onInActivePartyNotification();
                frameLayout = this.target;
                i = 8;
            } else {
                frameLayout = this.target;
                i = 0;
            }
            frameLayout.setVisibility(i);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public UpsellContainer(@NotNull FrameLayout frameLayout, @NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull List<? extends UpsellViewFactory> list) {
        C2PO.A0O(frameLayout, peopleTabletPanelApp);
        C2PO.A0K(list, 3);
        this.target = frameLayout;
        this.panelApp = peopleTabletPanelApp;
        this.upsellViewFactories = list;
        peopleTabletPanelApp.mLifecycleRegistry.A04(this);
        peopleTabletPanelApp.getCurrentPartyFetcher().registerUserObserver(this);
        peopleTabletPanelApp.getMemoryGating().addListener(this);
    }
}
