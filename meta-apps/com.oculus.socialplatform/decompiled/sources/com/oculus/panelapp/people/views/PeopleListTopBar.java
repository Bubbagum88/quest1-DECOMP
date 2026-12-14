package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.FrameLayout;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleListTopBarBinding;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.navigation.Navigator;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0007\u0018\u00002\u00020\u0001B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\u000f\u001a\u00020\u0010J\u0016\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015J\u0010\u0010\u0016\u001a\u00020\u00102\b\u0010\u0017\u001a\u0004\u0018\u00010\nR\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\t\u001a\u0004\u0018\u00010\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleListTopBar;", "Landroid/widget/FrameLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleListTopBarBinding;", "currentViewType", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "viewModel", "Lcom/oculus/panelapp/people/views/PeopleListTopBarViewModel;", "destroy", "", "initialize", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "viewUpdateListener", "Lcom/oculus/panelapp/people/views/PeopleViewUpdateListener;", "onUpdatePeopleViewType", "type", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
/* loaded from: classes2.dex */
public final class PeopleListTopBar extends FrameLayout {

    @NotNull
    public final PeopleListTopBarBinding binding;

    @Nullable
    public PeopleViewType currentViewType;

    @NotNull
    public final Navigator navigator;

    @Nullable
    public PeopleListTopBarViewModel viewModel;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleListTopBar(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        PeopleListTopBarBinding inflate = PeopleListTopBarBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
        this.navigator = DiGraph.INSTANCE.getInstance().navigator;
    }

    public final void destroy() {
        PeopleListTopBarBinding peopleListTopBarBinding = this.binding;
        OCBackButton oCBackButton = peopleListTopBarBinding.backButton;
        oCBackButton.mEventHandler = null;
        oCBackButton.mOnClickListener = null;
        OCButton oCButton = peopleListTopBarBinding.findAllFriends;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        this.viewModel = null;
    }

    public final void onUpdatePeopleViewType(@Nullable PeopleViewType type) {
        this.currentViewType = type;
        PeopleListTopBarViewModel peopleListTopBarViewModel = this.viewModel;
        if (peopleListTopBarViewModel != null) {
            peopleListTopBarViewModel.setTitleText(type);
        }
    }

    public final void initialize(@NotNull final PeopleTabletPanelApp panelApp, @NotNull final PeopleViewUpdateListener viewUpdateListener) {
        C2PO.A0N(panelApp, viewUpdateListener);
        PeopleListTopBarViewModel peopleListTopBarViewModel = new PeopleListTopBarViewModel(getContext());
        this.viewModel = peopleListTopBarViewModel;
        this.binding.setViewModel(peopleListTopBarViewModel);
        PeopleListTopBarBinding peopleListTopBarBinding = this.binding;
        OCBackButton oCBackButton = peopleListTopBarBinding.backButton;
        oCBackButton.mEventHandler = panelApp;
        oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleListTopBar$initialize$1
            @Override // android.view.View.OnClickListener
            public final void onClick(@Nullable View view) {
                C1Gc.A1P(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_LIST_VIEW_BACK_BUTTON);
                if (DeviceConfigHelper.getBoolean(this.getContext(), DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_FRIENDS_SEPARATION)) {
                    this.navigator.goBack();
                } else {
                    viewUpdateListener.onUpdatePeopleViewType(PeopleViewType.FRIENDS);
                }
            }
        };
        OCButton oCButton = peopleListTopBarBinding.findAllFriends;
        oCButton.mEventHandler = panelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleListTopBar$initialize$2
            @Override // android.view.View.OnClickListener
            public final void onClick(@Nullable View view) {
                C1Gc.A1P(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_LIST_VIEW_SEARCH_BUTTON);
                viewUpdateListener.onUpdatePeopleViewType(PeopleViewType.SEARCH);
            }
        };
    }
}
