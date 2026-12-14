package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.widget.FrameLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.panelapp.people.BlendedPeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import java.util.Iterator;
import kotlin.C07961lJ;
import kotlin.C14532xw;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00192\u00020\u0001:\u0001\u0019B\u001b\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u000e\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012J\u0010\u0010\u0013\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0002J\b\u0010\u0014\u001a\u00020\u0010H\u0014J\u000e\u0010\u0015\u001a\u00020\u00102\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010\u0016\u001a\u00020\u00102\u0006\u0010\u0017\u001a\u00020\u0018R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001a"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleTabletMainContainer;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "mainContent", "Landroid/widget/FrameLayout;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "shouldGate", "", "sideBar", "Lcom/oculus/panelapp/people/views/PeopleSideNavContainer;", "addViewToContainer", "", "view", "Landroid/view/View;", "destroyChildView", "onDestroyView", "onMemoryGatingUpdate", "setSideBar", SocialTabletBlendedPeopleSideNavViewModel.SOCIAL_TABLET_TYPE_PARAM, "Lcom/oculus/common/socialtablet/util/SocialTabletType;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleTabletMainContainer extends LifecycleAwareBaseView {
    public static final String TAG = LoggingUtil.tag(PeopleTabletMainContainer.class);

    @NotNull
    public final FrameLayout mainContent;

    @NotNull
    public final PeopleTabletPanelApp panelApp;
    public boolean shouldGate;

    @NotNull
    public final PeopleSideNavContainer sideBar;

    public final void addViewToContainer(@NotNull View view) {
        C2PO.A0K(view, 0);
        if (this.mainContent.indexOfChild(view) < 0) {
            this.mainContent.addView(view);
        }
        view.setVisibility(0);
        this.mainContent.bringChildToFront(view);
        FrameLayout frameLayout = this.mainContent;
        C2PO.A0K(frameLayout, 0);
        for (View view2 : new C14532xw(frameLayout)) {
            if (!C2PO.A0Y(view2, view)) {
                view2.setVisibility(8);
                if (view2 instanceof LifecycleAwareBaseView) {
                    ((BaseView) view2).onHide();
                }
                if (this.shouldGate) {
                    destroyChildView(view2);
                }
            }
        }
    }

    public final void setSideBar(@NotNull SocialTabletType socialTabletType) {
        C2PO.A0K(socialTabletType, 0);
        this.sideBar.setSocialTabletType(this.panelApp, socialTabletType);
    }

    public /* synthetic */ PeopleTabletMainContainer(Context context, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }

    private final void destroyChildView(View view) {
        if (view instanceof BaseView) {
            ((BaseView) view).destroy();
        }
        this.mainContent.removeView(view);
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onDestroyView() {
        FrameLayout frameLayout = this.mainContent;
        C2PO.A0K(frameLayout, 0);
        Iterator<View> it = new C14532xw(frameLayout).iterator();
        while (it.hasNext()) {
            destroyChildView(it.next());
        }
    }

    public final void onMemoryGatingUpdate(boolean shouldGate) {
        this.shouldGate = shouldGate;
        FrameLayout frameLayout = this.mainContent;
        C2PO.A0K(frameLayout, 0);
        for (View view : new C14532xw(frameLayout)) {
            if (view.getVisibility() != 0) {
                destroyChildView(view);
            }
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PeopleTabletMainContainer(@NotNull Context context) {
        this(context, null);
        C2PO.A0K(context, 1);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PeopleTabletMainContainer(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp = DiGraph.INSTANCE.getInstance().app;
        this.panelApp = blendedPeopleTabletPanelApp;
        initialize(blendedPeopleTabletPanelApp, null);
        LifecycleAwareBaseView.inflate(context, R.layout.people_tablet_main_container, this);
        View findViewById = findViewById(R.id.people_main_content);
        C2PO.A0E(findViewById);
        this.mainContent = (FrameLayout) findViewById;
        View findViewById2 = findViewById(R.id.people_side_nav);
        C2PO.A0E(findViewById2);
        this.sideBar = (PeopleSideNavContainer) findViewById2;
        setBackground(context.getDrawable(blendedPeopleTabletPanelApp.mIsControlBarEnabled ? R.drawable.ocpanel_control_bar_background : R.drawable.ocpanel_background));
    }
}
