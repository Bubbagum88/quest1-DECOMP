package com.oculus.panelapp.people;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.panelapp.BasePanelAppInitializer;
import com.oculus.common.socialtablet.user.AccountType;
import com.oculus.panelapp.people.data.PeopleAccountManager;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.AbstractC04210k0;
import kotlin.C004505l;
import kotlin.C05j;
import kotlin.C0Bu;
import kotlin.C12U;
import kotlin.C13F;
import kotlin.C13G;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.InterfaceC067613o;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PanelAppInitializer {
    public static final String FB_LINKING_ACTION = "load_blended_people_tab";
    public static final String FB_LINKING_SURFACE = "blended_people_tablet";
    public static final String TAG = LoggingUtil.tag(PanelAppInitializer.class);
    public final PeopleAccountManager mAccountManager;
    public final BasePanelAppInitializer mBasePanelAppInitializer;
    public final Context mContext;
    public final MessengerVrLogger mLogger;

    public static class Result {
        public final AccountType accountType;
        public final PeopleAccountManager.Result accounts;
        public final boolean isFBLinked;
        public final boolean isMessengerAuthenticated;

        /* JADX WARN: Code restructure failed: missing block: B:4:0x000c, code lost:
        
            if (r5.fbAccessToken == null) goto L6;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public Result(com.oculus.common.socialtablet.user.AccountType r3, boolean r4, com.oculus.panelapp.people.data.PeopleAccountManager.Result r5) {
            /*
                r2 = this;
                r2.<init>()
                r2.accountType = r3
                java.lang.String r0 = r5.fbId
                if (r0 == 0) goto Le
                java.lang.String r1 = r5.fbAccessToken
                r0 = 1
                if (r1 != 0) goto Lf
            Le:
                r0 = 0
            Lf:
                r2.isFBLinked = r0
                r2.isMessengerAuthenticated = r4
                r2.accounts = r5
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.PanelAppInitializer.Result.<init>(com.oculus.common.socialtablet.user.AccountType, boolean, com.oculus.panelapp.people.data.PeopleAccountManager$Result):void");
        }
    }

    private boolean isMessengerAuthenticated() {
        boolean isMessengerAuthenticated = MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(this.mContext);
        this.mLogger.logActionSuccess(ActionId.CHECK_WHETHER_MESSENGER_IS_AUTHENTICATED, ClickEventButtonId.NO_BUTTON, SurfaceType.BLENDED_PEOPLE_INITIALIZING);
        return isMessengerAuthenticated;
    }

    @VisibleForTesting
    public boolean checkMessengerAuthenticated() {
        return MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(this.mContext);
    }

    public AbstractC04210k0<Result> initialize() {
        final AtomicReference atomicReference = new AtomicReference(AccountType.UNKNOWN);
        AbstractC04210k0<AccountType> initialize = this.mBasePanelAppInitializer.initialize(FB_LINKING_SURFACE, FB_LINKING_ACTION);
        C13Q c13q = new C13Q() { // from class: com.oculus.panelapp.people.PanelAppInitializer$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                atomicReference.set(obj);
            }
        };
        C13Q<Object> c13q2 = C13G.A01;
        C13V c13v = C13G.A00;
        AbstractC04210k0 A02 = C12U.A02(new C0Bu(C12U.A02(new C05j(initialize, c13v, c13v, c13v, c13q2, c13q, c13q2)), new C13M() { // from class: com.oculus.panelapp.people.PanelAppInitializer$$ExternalSyntheticLambda1
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return PanelAppInitializer.this.mAccountManager.initialize();
            }
        }));
        C13M c13m = new C13M() { // from class: com.oculus.panelapp.people.PanelAppInitializer$$ExternalSyntheticLambda2
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return PanelAppInitializer.this.m641x1717c249(atomicReference, (PeopleAccountManager.Result) obj);
            }
        };
        C13F.A04(c13m, "mapper is null");
        return C12U.A02(new C004505l(A02, c13m));
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-people-PanelAppInitializer, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m640xdd4d206a(AccountType accountType) throws Exception {
        return this.mAccountManager.initialize();
    }

    public PanelAppInitializer(Context context, PeopleAccountManager peopleAccountManager, MessengerVrLogger messengerVrLogger, BasePanelAppInitializer basePanelAppInitializer) {
        this.mContext = context;
        this.mLogger = messengerVrLogger;
        this.mAccountManager = peopleAccountManager;
        this.mBasePanelAppInitializer = basePanelAppInitializer;
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-people-PanelAppInitializer, reason: not valid java name */
    public /* synthetic */ Result m641x1717c249(AtomicReference atomicReference, PeopleAccountManager.Result result) throws Exception {
        return new Result((AccountType) atomicReference.get(), isMessengerAuthenticated(), result);
    }
}
