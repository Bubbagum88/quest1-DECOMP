package com.oculus.metacam.vrcam;

import android.util.Base64;
import androidx.annotation.AnyThread;
import com.oculus.metacam.casting.CastSessionManager;
import com.oculus.metacam.casting.interfaces.IDataChannelHandler;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Charsets;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.Job;
import kotlinx.coroutines.SupervisorJobImpl;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Metadata
/* loaded from: classes.dex */
public final class VrCamDataChannelRelay implements IDataChannelHandler, WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public String cachedVrCamModeReqPayload;
    public CastSessionManager.DataChannelSendingImpl dataChannelSending;

    @NotNull
    public final CoroutineScope defaultScope;

    @NotNull
    public final Job initiationJob;
    public boolean isHmdMmrcEnabled;
    public boolean isHmdMmrcWithAutoCalibrationEnabled;

    @NotNull
    public final VrCamAppMessageSending vrCamAppMessageSending;

    @Metadata
    public static final class Companion {
    }

    public VrCamDataChannelRelay(@NotNull VrCamAppMessageSending vrCamAppMessageSending, @NotNull CoroutineDispatcher coroutineDispatcher) {
        Intrinsics.$WrCheckParameter_V1_4(vrCamAppMessageSending, 1);
        Intrinsics.$WrCheckParameter_V1_4(coroutineDispatcher, 2);
        this.vrCamAppMessageSending = vrCamAppMessageSending;
        CoroutineScope CoroutineScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher.plus(new SupervisorJobImpl(null)));
        this.defaultScope = CoroutineScope;
        this.initiationJob = BuildersKt__Builders_commonKt.launch$default(CoroutineScope, null, null, new VrCamDataChannelRelay$initiationJob$1(this, null), 3, null);
    }

    public /* synthetic */ VrCamDataChannelRelay(VrCamAppMessageSending vrCamAppMessageSending, CoroutineDispatcher coroutineDispatcher, int i, DefaultConstructorMarker defaultConstructorMarker) {
        coroutineDispatcher = (i & 2) != 0 ? Dispatchers.Default : coroutineDispatcher;
        Intrinsics.$WrCheckParameter_V1_4(vrCamAppMessageSending, 1);
        Intrinsics.$WrCheckParameter_V1_4(coroutineDispatcher, 2);
        this.vrCamAppMessageSending = vrCamAppMessageSending;
        CoroutineScope CoroutineScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher.plus(new SupervisorJobImpl(null)));
        this.defaultScope = CoroutineScope;
        this.initiationJob = BuildersKt__Builders_commonKt.launch$default(CoroutineScope, null, null, new VrCamDataChannelRelay$initiationJob$1(this, null), 3, null);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x003c  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @androidx.annotation.AnyThread
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object checkIfCurrentAppIsAllowed(@org.jetbrains.annotations.NotNull kotlin.coroutines.Continuation<? super java.lang.Boolean> r6) {
        /*
            r5 = this;
            boolean r0 = r6 instanceof com.oculus.metacam.vrcam.VrCamDataChannelRelay$checkIfCurrentAppIsAllowed$1
            if (r0 == 0) goto L5f
            r4 = r6
            com.oculus.metacam.vrcam.VrCamDataChannelRelay$checkIfCurrentAppIsAllowed$1 r4 = (com.oculus.metacam.vrcam.VrCamDataChannelRelay$checkIfCurrentAppIsAllowed$1) r4
            int r2 = r4.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L5f
            int r2 = r2 - r1
            r4.label = r2
        L12:
            java.lang.Object r3 = r4.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r2 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r4.label
            r1 = 1
            if (r0 == 0) goto L51
            if (r0 != r1) goto L65
            kotlin.ResultKt.throwOnFailure(r3)
        L20:
            com.oculus.metacam.vrcam.VrCamAppAllowlist$Companion r0 = com.oculus.metacam.vrcam.VrCamAppAllowlist.Companion
            com.oculus.metacam.vrcam.VrCamAppAllowlist r1 = r0.getInstance()
            com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker$Companion r0 = com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker.Companion
            com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker r0 = r0.getInstance()
            java.lang.String r2 = r0.getCurrentForegroundPackageName()
            java.util.Set<java.lang.String> r1 = r1.allowlist
            java.lang.Iterable r1 = (java.lang.Iterable) r1
            r0 = 0
            kotlin.jvm.internal.Intrinsics.$WrCheckParameter_V1_4(r1, r0)
            boolean r0 = r1 instanceof java.util.Collection
            if (r0 == 0) goto L47
            java.util.Collection r1 = (java.util.Collection) r1
            boolean r0 = r1.contains(r2)
        L42:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L47:
            int r0 = kotlin.collections.CollectionsKt___CollectionsKt.indexOf(r1, r2)
            if (r0 < 0) goto L4f
            r0 = 1
            goto L42
        L4f:
            r0 = 0
            goto L42
        L51:
            kotlin.ResultKt.throwOnFailure(r3)
            kotlinx.coroutines.Job r0 = r5.initiationJob
            r4.label = r1
            java.lang.Object r0 = r0.join(r4)
            if (r0 != r2) goto L20
            return r2
        L5f:
            com.oculus.metacam.vrcam.VrCamDataChannelRelay$checkIfCurrentAppIsAllowed$1 r4 = new com.oculus.metacam.vrcam.VrCamDataChannelRelay$checkIfCurrentAppIsAllowed$1
            r4.<init>(r5, r6)
            goto L12
        L65:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.vrcam.VrCamDataChannelRelay.checkIfCurrentAppIsAllowed(kotlin.coroutines.Continuation):java.lang.Object");
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    private final String makeDataChannelMessage(int i, byte[] bArr) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("id", i);
            if (bArr != null) {
                jSONObject.put("payload", Base64.encodeToString(bArr, 2));
            }
        } catch (JSONException unused) {
            WithALog.DefaultImpls.logE(this, "Failed to create JSON object for data channel id %d", Integer.valueOf(i));
        }
        String jSONObject2 = jSONObject.toString();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(jSONObject2);
        return jSONObject2;
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00cd  */
    @Override // com.oculus.metacam.casting.interfaces.IDataChannelHandler
    @androidx.annotation.MainThread
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onMessage(@org.jetbrains.annotations.NotNull byte[] r10, long r11) {
        /*
            Method dump skipped, instructions count: 271
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.vrcam.VrCamDataChannelRelay.onMessage(byte[], long):void");
    }

    @AnyThread
    public final void sendToDataChannel(int i, @Nullable byte[] bArr) {
        CastSessionManager.DataChannelSendingImpl dataChannelSendingImpl = this.dataChannelSending;
        if (dataChannelSendingImpl == null) {
            Intrinsics.throwUninitializedPropertyAccessException("dataChannelSending");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        byte[] bytes = makeDataChannelMessage(i, bArr).getBytes(Charsets.UTF_8);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(bytes);
        dataChannelSendingImpl.sendMessage(bytes);
    }
}
