package com.oculus.panelapp.socialsettings.views;

import com.oculus.common.socialtablet.navbar.NavBarType;
import kotlin.C2PO;
import kotlin.C2T4;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public /* synthetic */ class SocialSettingsSideNavViewModel$destroy$1 extends C2T4 implements C34h<NavBarType, C2TX> {
    public SocialSettingsSideNavViewModel$destroy$1(Object obj) {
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
