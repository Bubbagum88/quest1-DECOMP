package com.oculus.common.socialtablet.panelapp;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.user.AccountType;
import com.oculus.common.socialtablet.user.UnsupportedUserHelper;
import com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AbstractC04210k0;
import kotlin.AnonymousClass001;
import kotlin.C004605m;
import kotlin.C01230Bw;
import kotlin.C04P;
import kotlin.C0DA;
import kotlin.C0k3;
import kotlin.C12U;
import kotlin.C13F;
import kotlin.C13L;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.InterfaceC068513y;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BasePanelAppInitializer {
    public static final String TAG = LoggingUtil.tag(BasePanelAppInitializer.class);
    public final MessengerArmadilloVersionGateDialog mArmadilloVersionGateDialog;
    public final AbstractC04200jz<Boolean> mNetworkState;
    public final UnsupportedUserHelper mUnsupportedUserHelper;

    private AbstractC04210k0<Boolean> initializeArmadilloVersionCheck() {
        AbstractC04140jt A0E = AbstractC04140jt.A04(Boolean.valueOf(this.mArmadilloVersionGateDialog.maybeShowMessengerArmadilloVersionGateDialog())).A0E(new C13M() { // from class: com.oculus.common.socialtablet.panelapp.BasePanelAppInitializer$$ExternalSyntheticLambda2
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                Boolean valueOf;
                Boolean bool = (Boolean) obj;
                valueOf = Boolean.valueOf(!bool.booleanValue());
                return valueOf;
            }
        });
        BasePanelAppInitializer$$ExternalSyntheticLambda3 basePanelAppInitializer$$ExternalSyntheticLambda3 = new C13L() { // from class: com.oculus.common.socialtablet.panelapp.BasePanelAppInitializer$$ExternalSyntheticLambda3
            @Override // kotlin.C13L
            public final boolean test(Object obj) {
                return AnonymousClass001.A1Y(obj);
            }
        };
        C13F.A04(basePanelAppInitializer$$ExternalSyntheticLambda3, "predicate is null");
        return C12U.A02(new C01230Bw(A0E, basePanelAppInitializer$$ExternalSyntheticLambda3));
    }

    private AbstractC04210k0<AccountType> initializeUserAccountSupport(String str, String str2) {
        return this.mUnsupportedUserHelper.maybeRedirectUnsupportedUser(str, str2);
    }

    public static /* synthetic */ void lambda$waitForNetwork$1(Boolean bool) throws Exception {
    }

    private C0k3 waitForNetwork() {
        C04P c04p = new C04P();
        this.mNetworkState.A9R(c04p);
        return C12U.A00(new C0DA(c04p.A0F(new C13Q() { // from class: com.oculus.common.socialtablet.panelapp.BasePanelAppInitializer$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A0J(new C13L() { // from class: com.oculus.common.socialtablet.panelapp.BasePanelAppInitializer$$ExternalSyntheticLambda4
            @Override // kotlin.C13L
            public final boolean test(Object obj) {
                return AnonymousClass001.A1Y(obj);
            }
        }).A0N()));
    }

    /* renamed from: lambda$initialize$0$com-oculus-common-socialtablet-panelapp-BasePanelAppInitializer, reason: not valid java name */
    public /* synthetic */ InterfaceC068513y m129x74cbeb49(String str, String str2, Boolean bool) throws Exception {
        return this.mUnsupportedUserHelper.maybeRedirectUnsupportedUser(str, str2);
    }

    public BasePanelAppInitializer(AbstractC04200jz<Boolean> abstractC04200jz, MessengerArmadilloVersionGateDialog messengerArmadilloVersionGateDialog, UnsupportedUserHelper unsupportedUserHelper) {
        this.mNetworkState = abstractC04200jz;
        this.mArmadilloVersionGateDialog = messengerArmadilloVersionGateDialog;
        this.mUnsupportedUserHelper = unsupportedUserHelper;
    }

    public AbstractC04210k0<AccountType> initialize(final String str, final String str2) {
        final C0k3 waitForNetwork = waitForNetwork();
        final AbstractC04210k0<Boolean> initializeArmadilloVersionCheck = initializeArmadilloVersionCheck();
        C13F.A04(initializeArmadilloVersionCheck, "next is null");
        return C12U.A02(new C004605m(C12U.A02(new AbstractC04210k0<T>(waitForNetwork, initializeArmadilloVersionCheck) { // from class: X.0Bx
            public final AnonymousClass143 A00;
            public final InterfaceC068513y<T> A01;

            @Override // kotlin.AbstractC04210k0
            public final void A02(AnonymousClass140<? super T> anonymousClass140) {
                this.A00.A9P(new C03720j9(anonymousClass140, this.A01));
            }

            /* JADX WARN: Incorrect types in method signature: (LX/13y<TT;>;LX/143;)V */
            {
                this.A01 = initializeArmadilloVersionCheck;
                this.A00 = waitForNetwork;
            }
        }), new C13M() { // from class: com.oculus.common.socialtablet.panelapp.BasePanelAppInitializer$$ExternalSyntheticLambda1
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                BasePanelAppInitializer basePanelAppInitializer = BasePanelAppInitializer.this;
                return basePanelAppInitializer.mUnsupportedUserHelper.maybeRedirectUnsupportedUser(str, str2);
            }
        }));
    }
}
