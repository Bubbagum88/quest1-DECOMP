package com.oculus.panelapp.socialsettings.views;

import android.content.Context;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.navbar.NavBarType;
import com.oculus.panelapp.socialsettings.BR;
import com.oculus.panelapp.socialsettings.model.DeepLinkManager;
import com.oculus.socialplatform.R;
import kotlin.C2PO;
import kotlin.C2T4;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\f\u001a\u00020\rJ\u0010\u0010\u000e\u001a\u00020\r2\u0006\u0010\u000f\u001a\u00020\u0010H\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\t\u001a\u00020\b2\u0006\u0010\u0007\u001a\u00020\b8G@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0011"}, d2 = {"Lcom/oculus/panelapp/socialsettings/views/SocialSettingsSideNavViewModel;", "Landroidx/databinding/BaseObservable;", "context", "Landroid/content/Context;", "deepLinkManager", "Lcom/oculus/panelapp/socialsettings/model/DeepLinkManager;", "(Landroid/content/Context;Lcom/oculus/panelapp/socialsettings/model/DeepLinkManager;)V", "<set-?>", "", "subheaderTitle", "getSubheaderTitle", "()Ljava/lang/String;", "destroy", "", "updateSubheaderTitle", "navBarType", "Lcom/oculus/common/socialtablet/navbar/NavBarType;", "arvr.apps.SystemUX.PanelApps.SocialSettings.socialsettings_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SocialSettingsSideNavViewModel extends C3xn {

    @NotNull
    public final Context context;

    @NotNull
    public final DeepLinkManager deepLinkManager;

    @NotNull
    public String subheaderTitle;

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateSubheaderTitle(NavBarType navBarType) {
        NavBarType navBarType2 = NavBarType.COMMUNICATOR;
        Context context = this.context;
        int i = R.string.social_settings_messenger_subheader;
        if (navBarType == navBarType2) {
            i = R.string.social_settings_chats_subheader;
        }
        String string = context.getString(i);
        C2PO.A0E(string);
        this.subheaderTitle = string;
        notifyPropertyChanged(BR.subheaderTitle);
    }

    public final void destroy() {
        this.deepLinkManager.removePanelViewTypeChangeListener(new SocialSettingsSideNavViewModel$destroy$1(this));
    }

    @Bindable
    @NotNull
    public final String getSubheaderTitle() {
        return this.subheaderTitle;
    }

    public SocialSettingsSideNavViewModel(@NotNull Context context, @NotNull DeepLinkManager deepLinkManager) {
        C2PO.A0O(context, deepLinkManager);
        this.context = context;
        this.deepLinkManager = deepLinkManager;
        this.subheaderTitle = "";
        updateSubheaderTitle(deepLinkManager.getPanelViewType());
        deepLinkManager.addPanelViewTypeChangeListener(new AnonymousClass1(this));
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    /* renamed from: com.oculus.panelapp.socialsettings.views.SocialSettingsSideNavViewModel$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 extends C2T4 implements C34h<NavBarType, C2TX> {
        public AnonymousClass1(Object obj) {
            super(1, obj, SocialSettingsSideNavViewModel.class, "updateSubheaderTitle", "updateSubheaderTitle(Lcom/oculus/common/socialtablet/navbar/NavBarType;)V", 0);
        }

        /* renamed from: invoke, reason: avoid collision after fix types in other method */
        public final void invoke2(@NotNull NavBarType navBarType) {
            C2PO.A0K(navBarType, 0);
            ((SocialSettingsSideNavViewModel) this.receiver).updateSubheaderTitle(navBarType);
        }

        @Override // kotlin.C34h
        public /* bridge */ /* synthetic */ C2TX invoke(NavBarType navBarType) {
            invoke2(navBarType);
            return C2TX.A00;
        }
    }
}
