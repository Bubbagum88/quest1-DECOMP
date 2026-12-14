package com.oculus.metacam.vrcam;

import androidx.annotation.AnyThread;
import androidx.annotation.VisibleForTesting;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil;
import com.oculus.metacam.common.logging.WithALog;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Set;
import java.util.regex.Matcher;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.CollectionsKt__CollectionsJVMKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.RangesKt___RangesKt;
import kotlin.text.Regex;
import kotlin.text.StringsKt__StringsKt;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.SupervisorJobImpl;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class VrCamAppAllowlist implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public static VrCamAppAllowlist instance;

    @NotNull
    public final Set<String> allowlist;

    @NotNull
    public final CoroutineScope defaultScope;

    @Metadata
    @DebugMetadata(c = "com.oculus.metacam.vrcam.VrCamAppAllowlist$1", f = "VrCamAppAllowlist.kt", l = {22}, m = "invokeSuspend")
    /* renamed from: com.oculus.metacam.vrcam.VrCamAppAllowlist$1, reason: invalid class name */
    public static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        public int label;

        public AnonymousClass1(Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return VrCamAppAllowlist.this.new AnonymousClass1(continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            ArrayList listOf;
            CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                this.label = 1;
                obj = DeviceConfigUtil.INSTANCE.getClientOnceSubscribeSuccess(this);
                if (obj == coroutineSingletons) {
                    return coroutineSingletons;
                }
            } else {
                if (i != 1) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
            }
            DeviceConfigClient deviceConfigClient = (DeviceConfigClient) obj;
            if (deviceConfigClient != null) {
                VrCamAppAllowlist vrCamAppAllowlist = VrCamAppAllowlist.this;
                String internalGetString = deviceConfigClient.internalGetString("oculus_casting:vr_camera_app_allowlist");
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(internalGetString);
                vrCamAppAllowlist.logV("Updated VR Cam allowlist:", new Object[0]);
                String str = internalGetString;
                if (str.length() > 0) {
                    Set<String> set = vrCamAppAllowlist.allowlist;
                    set.clear();
                    Regex regex = new Regex(";");
                    StringsKt__StringsKt.requireNonNegativeLimit(0);
                    Matcher matcher = regex.nativePattern.matcher(str);
                    if (0 != 1 && matcher.find()) {
                        ArrayList arrayList = new ArrayList(0 > 0 ? RangesKt___RangesKt.coerceAtMost(0, 10) : 10);
                        int i2 = 0;
                        int i3 = 0 - 1;
                        do {
                            arrayList.add(str.subSequence(i2, matcher.start()).toString());
                            i2 = matcher.end();
                            if (i3 >= 0 && arrayList.size() == i3) {
                                break;
                            }
                        } while (matcher.find());
                        arrayList.add(str.subSequence(i2, str.length()).toString());
                        listOf = arrayList;
                    } else {
                        listOf = CollectionsKt__CollectionsJVMKt.listOf(str.toString());
                    }
                    Object[] array = listOf.toArray(new String[0]);
                    for (Object obj2 : array) {
                        vrCamAppAllowlist.logV("%s", (String) obj2);
                    }
                    String[] strArr = (String[]) array;
                    Set<String> set2 = set;
                    Intrinsics.$WrCheckParameter_V1_4(set2, 0);
                    Intrinsics.$WrCheckParameter_V1_4(strArr, 1);
                    set2.addAll(ArraysKt___ArraysJvmKt.asList(strArr));
                }
            }
            return Unit.INSTANCE;
        }
    }

    @Metadata
    public static final class Companion implements WithALog {
        @Override // com.oculus.metacam.common.logging.WithALog
        @NotNull
        public Class<?> getLabel() {
            return VrCamAppAllowlist.class;
        }

        @AnyThread
        @NotNull
        public final VrCamAppAllowlist getInstance() {
            if (VrCamAppAllowlist.instance == null) {
                synchronized (this) {
                    if (VrCamAppAllowlist.instance == null) {
                        throw new RuntimeException("VrCamAppAllowlist instance is not initialized.");
                    }
                }
            }
            VrCamAppAllowlist vrCamAppAllowlist = VrCamAppAllowlist.instance;
            if (vrCamAppAllowlist != null) {
                return vrCamAppAllowlist;
            }
            throw new IllegalStateException("Required value was null.".toString());
        }

        @AnyThread
        public final void init() {
            WithALog.DefaultImpls.logD(this, "Trying to initialize VrCamAppAllowlist.", new Object[0]);
            if (VrCamAppAllowlist.instance == null) {
                synchronized (this) {
                    if (VrCamAppAllowlist.instance == null) {
                        WithALog.DefaultImpls.logD(VrCamAppAllowlist.Companion, "Initializing VrCamAppAllowlist.", new Object[0]);
                        VrCamAppAllowlist.instance = new VrCamAppAllowlist();
                    }
                }
            }
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logV(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logV(this, str, objArr);
        }
    }

    @VisibleForTesting
    public VrCamAppAllowlist() {
        CoroutineScope CoroutineScope = CoroutineScopeKt.CoroutineScope(Dispatchers.Default.plus(new SupervisorJobImpl(null)));
        this.defaultScope = CoroutineScope;
        this.allowlist = new HashSet();
        BuildersKt__Builders_commonKt.launch$default(CoroutineScope, null, null, new AnonymousClass1(null), 3, null);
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
}
