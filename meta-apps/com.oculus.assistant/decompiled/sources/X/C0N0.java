package X;

import com.oculus.aidl.OVRServiceInterface;
import java.io.Closeable;
import java.io.DataInputStream;
import java.util.Map;

/* renamed from: X.0N0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0N0 implements Closeable {
    public boolean A00;
    public String[] A01;
    public final DataInputStream A02;
    public final Map A03;

    public static C0N3 A00(C0N0 c0n0) {
        C0N3 c0n3;
        C0N3 c0n32;
        DataInputStream dataInputStream = c0n0.A02;
        byte readByte = dataInputStream.readByte();
        String str = null;
        switch (readByte) {
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                c0n3 = null;
                str = c0n0.A01[dataInputStream.readShort()];
                c0n32 = null;
                break;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                c0n32 = A00(c0n0);
                if (readByte != 13) {
                    c0n3 = null;
                    break;
                } else {
                    c0n3 = A00(c0n0);
                    break;
                }
            default:
                c0n32 = null;
                c0n3 = null;
                break;
        }
        return new C0N3(c0n32, c0n3, str, readByte);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A02.close();
    }

    public C0N0(DataInputStream dataInputStream, Map map) {
        this.A02 = dataInputStream;
        this.A03 = map;
    }
}
