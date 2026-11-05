package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.library.utils.AppAutoUpdateConverter;
import kotlin.Metadata;
import kotlin.PublishedApi;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\bÁ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0016\u0010\u0003\u001a\u00020\u00048\u0000X\u0081\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u0005\u0010\u0002¨\u0006\u0006"}, d2 = {"Lkotlin/_Assertions;", "", "()V", AppAutoUpdateConverter.ENABLED, "", "getENABLED$annotations", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@PublishedApi
/* renamed from: X.0bB, reason: from Kotlin metadata */
/* loaded from: classes.dex */
public final class _Assertions {

    @NotNull
    public static final _Assertions A00;

    @JvmField
    public static final boolean A01;

    static {
        _Assertions _assertions = new _Assertions();
        A00 = _assertions;
        A01 = _assertions.getClass().desiredAssertionStatus();
    }
}
