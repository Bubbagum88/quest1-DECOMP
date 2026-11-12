package com.oculus.library.receivers;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.library.refresher.LibraryCacheRefresher;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.security.basecomponent.OculusIntentLogger;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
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

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \u000b2\u00020\u00012\u00020\u0002:\u0001\u000bB\u0005¢\u0006\u0002\u0010\u0003J\u0018\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\tH\u0016J\u0010\u0010\n\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0007¨\u0006\f"}, d2 = {"Lcom/oculus/library/receivers/Q4BRemoteConfigReceiver;", "Landroid/content/BroadcastReceiver;", "Lcom/facebook/inject/InjectableComponentWithoutContext;", "()V", "onReceive", "", "context", "Landroid/content/Context;", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "refreshEntitlements", "Companion", "fbandroid.java.com.oculus.library.receivers.receivers"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Q4BRemoteConfigReceiver extends BroadcastReceiver implements C0NK {

    @NotNull
    public static final String ACTION_REFRESH_ENTITLEMENTS = "com.oculus.ocms.REMOTE_CONFIG_RECEIVED";
    public static final String TAG = "Q4BRemoteConfigReceiver";

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.library.receivers.Q4BRemoteConfigReceiver$onReceive$1", f = "Q4BRemoteConfigReceiver.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.library.receivers.Q4BRemoteConfigReceiver$onReceive$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
        public final /* synthetic */ Context $context;
        public int label;
        public final /* synthetic */ Q4BRemoteConfigReceiver this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/library/receivers/Q4BRemoteConfigReceiver;Landroid/content/Context;LX/0aC<-Lcom/oculus/library/receivers/Q4BRemoteConfigReceiver$onReceive$1;>;)V */
        public AnonymousClass1(Context context, Q4BRemoteConfigReceiver q4BRemoteConfigReceiver, InterfaceC03180aC interfaceC03180aC) {
            super(interfaceC03180aC, 2);
            this.this$0 = q4BRemoteConfigReceiver;
            this.$context = context;
        }

        @Override // kotlin.AbstractC01330Ij
        @NotNull
        public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
            return new AnonymousClass1(this.$context, this.this$0, interfaceC03180aC);
        }

        @Override // kotlin.AbstractC01330Ij
        @Nullable
        public final Object A00(@NotNull Object obj) throws Throwable {
            if (this.label != 0) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
            Context context = this.$context;
            C0Z0.A06(context, 0);
            if (AppConfig.INSTANCE.A03(context)) {
                context.sendBroadcast(new Intent("com.oculus.ocms.REMOTE_CONFIG_RECEIVED"));
            } else {
                LibraryCacheRefresher libraryCacheRefresher = (LibraryCacheRefresher) C04780kz.A0k(context, C0xV.A2p);
                C0LP.A0G(Q4BRemoteConfigReceiver.TAG, "[q4b] refreshCache");
                libraryCacheRefresher.A02(false);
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
        C0Z0.A06(context, 0);
        C05901av.A01(null, new AnonymousClass1(context, this, null), C1Yi.A00(), 3);
    }
}
