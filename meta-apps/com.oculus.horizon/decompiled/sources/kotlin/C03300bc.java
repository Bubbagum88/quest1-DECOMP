package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.0bc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03300bc {
    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public static <E extends C0DE> E A00(@NotNull C0DE c0de, @NotNull InterfaceC03310bd<E> interfaceC03310bd) {
        C03900dT.A01(1, interfaceC03310bd);
        if (C03900dT.A0C(c0de.A37(), interfaceC03310bd)) {
            return c0de;
        }
        return null;
    }

    @NotNull
    public static InterfaceC03320bf A01(@NotNull C0DE c0de, @NotNull InterfaceC03310bd<?> interfaceC03310bd) {
        C03900dT.A01(1, interfaceC03310bd);
        boolean zA0C = C03900dT.A0C(c0de.A37(), interfaceC03310bd);
        InterfaceC03320bf interfaceC03320bf = c0de;
        if (zA0C) {
            interfaceC03320bf = C0CU.A00;
        }
        return interfaceC03320bf;
    }

    @NotNull
    public static InterfaceC03320bf A02(@NotNull C0DE c0de, @NotNull InterfaceC03320bf interfaceC03320bf) {
        C03900dT.A01(1, interfaceC03320bf);
        return interfaceC03320bf != C0CU.A00 ? (InterfaceC03320bf) interfaceC03320bf.A2S(c0de, new C04G()) : c0de;
    }
}
