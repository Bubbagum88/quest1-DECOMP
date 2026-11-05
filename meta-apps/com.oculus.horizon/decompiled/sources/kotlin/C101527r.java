package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\u001a\b\u0010\u0006\u001a\u00020\u0001H\u0002\"\u0014\u0010\u0000\u001a\u00020\u0001X\u0080\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0002\u0010\u0003\"\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0007"}, d2 = {"DefaultDelay", "Lkotlinx/coroutines/Delay;", "getDefaultDelay", "()Lkotlinx/coroutines/Delay;", "defaultMainDelayOptIn", "", "initializeDefaultDelay", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.27r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C101527r {

    @NotNull
    public static final AnonymousClass275 A00;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v9, types: [java.lang.String] */
    static {
        InterfaceC03320bf interfaceC03320bf;
        boolean property = 0;
        try {
            property = System.getProperty("kotlinx.coroutines.main.delay");
        } catch (SecurityException unused) {
        }
        if (property != 0) {
            property = Boolean.parseBoolean(property);
            if (property != 0) {
                interfaceC03320bf = C20C.A00;
                if (((interfaceC03320bf instanceof C098526g ? interfaceC03320bf : ((C097926a) interfaceC03320bf).A01) instanceof C098526g) || !(interfaceC03320bf instanceof AnonymousClass275)) {
                }
            }
            A00 = (AnonymousClass275) interfaceC03320bf;
        }
        interfaceC03320bf = RunnableC099726u.A00;
        A00 = (AnonymousClass275) interfaceC03320bf;
    }
}
