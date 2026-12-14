package X;

import android.bluetooth.BluetoothAdapter;
import android.bluetooth.BluetoothManager;
import com.facebook.redex.IDxFunctionShape7S0000000_1;
import java.util.Set;
import java.util.UUID;
import java.util.stream.Collectors;

/* renamed from: X.1QF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1QF {
    public static final UUID A01;
    public static final UUID A02;
    public static final UUID A03;
    public final C16881Rq A00;

    static {
        UUID fromString = UUID.fromString("0000180D-0000-1000-8000-00805F9B34FB");
        C0U5.A01(fromString);
        A03 = fromString;
        UUID fromString2 = UUID.fromString("00002A37-0000-1000-8000-00805F9B34FB");
        C0U5.A01(fromString2);
        A01 = fromString2;
        UUID fromString3 = UUID.fromString("00002902-0000-1000-8000-00805F9B34FB");
        C0U5.A01(fromString3);
        A02 = fromString3;
    }

    public final BluetoothAdapter A00() {
        Object systemService = this.A00.A01.getSystemService("bluetooth");
        C0U5.A05(systemService, "null cannot be cast to non-null type android.bluetooth.BluetoothManager");
        BluetoothAdapter adapter = ((BluetoothManager) systemService).getAdapter();
        if (adapter != null) {
            return adapter;
        }
        throw AnonymousClass001.A0I("Unable to retrieve BluetoothAdapter");
    }

    public final void A02(String str) {
        if (this.A00.A01.checkCallingOrSelfPermission(str) != 0) {
            throw AnonymousClass001.A0I(C000200j.A0E(str, " is not granted"));
        }
    }

    public C1QF(C16881Rq c16881Rq) {
        this.A00 = c16881Rq;
    }

    public final Set A01() {
        Object collect = A00().getBondedDevices().stream().map(new IDxFunctionShape7S0000000_1(2)).collect(Collectors.toSet());
        C0U5.A01(collect);
        return (Set) collect;
    }
}
