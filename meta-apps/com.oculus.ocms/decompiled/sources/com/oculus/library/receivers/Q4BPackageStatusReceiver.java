package com.oculus.library.receivers;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.database.sqlite.SQLiteException;
import com.oculus.library.q4b.Q4BAppDatabase;
import com.oculus.library.q4b.Q4BAppPackageId;
import com.oculus.library.q4b.Q4BAppPackageIdDao;
import com.oculus.library.q4b.Q4BAppPackageIdDao_Impl;
import com.oculus.library.q4b.Q4BRemoteConfig;
import com.oculus.library.refresher.LibraryCacheRefresher;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.security.basecomponent.OculusIntentLogger;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05241Tv;
import kotlin.C05901av;
import kotlin.C0IB;
import kotlin.C0LP;
import kotlin.C0NK;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1SU;
import kotlin.C1Yi;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \u000b2\u00020\u00012\u00020\u0002:\u0001\u000bB\u0005¢\u0006\u0002\u0010\u0003J\u0018\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\tH\u0016J\u0018\u0010\n\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\tH\u0007¨\u0006\f"}, d2 = {"Lcom/oculus/library/receivers/Q4BPackageStatusReceiver;", "Landroid/content/BroadcastReceiver;", "Lcom/facebook/inject/InjectableComponentWithoutContext;", "()V", "onReceive", "", "context", "Landroid/content/Context;", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "updatePackageName", "Companion", "fbandroid.java.com.oculus.library.receivers.receivers"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Q4BPackageStatusReceiver extends BroadcastReceiver implements C0NK {

    @NotNull
    public static final String EXTRA_KEY_Q4B_ID = "q4b_app_identifier";

    @NotNull
    public static final String EXTRA_KEY_Q4B_INSTALLED_PACKAGE_ID = "installed_package_identifier";
    public static final String TAG = "Q4BPackageStatusReceiver";

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.library.receivers.Q4BPackageStatusReceiver$onReceive$1", f = "Q4BPackageStatusReceiver.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.library.receivers.Q4BPackageStatusReceiver$onReceive$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
        public final /* synthetic */ Context $context;
        public final /* synthetic */ Intent $intent;
        public int label;
        public final /* synthetic */ Q4BPackageStatusReceiver this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/library/receivers/Q4BPackageStatusReceiver;Landroid/content/Context;Landroid/content/Intent;LX/0aC<-Lcom/oculus/library/receivers/Q4BPackageStatusReceiver$onReceive$1;>;)V */
        public AnonymousClass1(Context context, Intent intent, Q4BPackageStatusReceiver q4BPackageStatusReceiver, InterfaceC03180aC interfaceC03180aC) {
            super(interfaceC03180aC, 2);
            this.this$0 = q4BPackageStatusReceiver;
            this.$context = context;
            this.$intent = intent;
        }

        @Override // kotlin.AbstractC01330Ij
        @NotNull
        public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
            return new AnonymousClass1(this.$context, this.$intent, this.this$0, interfaceC03180aC);
        }

        @Override // kotlin.AbstractC01330Ij
        @Nullable
        public final Object A00(@NotNull Object obj) throws Throwable {
            if (this.label != 0) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
            Context context = this.$context;
            Intent intent = this.$intent;
            boolean zA1P = C04790l0.A1P(context, intent);
            String stringExtra = intent.getStringExtra("q4b_app_identifier");
            String stringExtra2 = intent.getStringExtra("installed_package_identifier");
            if (stringExtra == null || stringExtra2 == null) {
                String str = Q4BPackageStatusReceiver.TAG;
                Object[] objArrA1S = C04790l0.A1S();
                if (stringExtra == null) {
                    stringExtra = OculusUserAgent.nullString;
                }
                objArrA1S[0] = stringExtra;
                if (stringExtra2 == null) {
                    stringExtra2 = OculusUserAgent.nullString;
                }
                objArrA1S[zA1P ? 1 : 0] = stringExtra2;
                C0LP.A0T(str, "Received bad data in q4b package status receiver. Temp Package name: %s Real package name: %s", objArrA1S);
            } else {
                C0LP.A0B(stringExtra2, stringExtra, Q4BPackageStatusReceiver.TAG, "[q4b] saveInstalledPackageName[%s] for tempPackageName[%s] and refreshCache");
                Q4BAppDatabase q4BAppDatabaseA01 = C05241Tv.A01(context);
                Q4BAppPackageIdDao q4BAppPackageIdDaoA0G = q4BAppDatabaseA01.A0G();
                try {
                    try {
                        Q4BAppPackageId q4BAppPackageId = new Q4BAppPackageId(stringExtra, stringExtra2);
                        Q4BAppPackageIdDao_Impl q4BAppPackageIdDao_Impl = (Q4BAppPackageIdDao_Impl) q4BAppPackageIdDaoA0G;
                        q4BAppPackageIdDao_Impl.__db.A07();
                        q4BAppPackageIdDao_Impl.__db.A08();
                        try {
                            q4BAppPackageIdDao_Impl.__insertionAdapterOfQ4BAppPackageId.A0B(q4BAppPackageId);
                            q4BAppPackageIdDao_Impl.__db.A0B();
                            q4BAppPackageIdDao_Impl.__db.A0A();
                        } catch (Throwable th) {
                            q4BAppPackageIdDao_Impl.__db.A0A();
                            throw th;
                        }
                    } catch (SQLiteException e) {
                        C0LP.A0M(Q4BRemoteConfig.TAG, AnonymousClass008.A0D("Failed to save name id pair for ", stringExtra, ": ", stringExtra2), e);
                    }
                    q4BAppDatabaseA01.A09();
                    if (!AppConfig.INSTANCE.A03(context)) {
                        ((LibraryCacheRefresher) C04780kz.A0k(context, C0xV.A2p)).A02(false);
                    }
                } catch (Throwable th2) {
                    q4BAppDatabaseA01.A09();
                    throw th2;
                }
            }
            return C03310ae.A00;
        }

        @Override // kotlin.C0IB
        public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
            return ((AnonymousClass1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
        }
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(@NotNull Context context, @NotNull Intent intent) {
        C0Z0.A07(context, intent);
        C05901av.A01(null, new AnonymousClass1(context, intent, this, null), C1Yi.A00(), 3);
    }
}
