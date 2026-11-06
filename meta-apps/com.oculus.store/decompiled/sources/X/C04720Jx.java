package X;

import java.io.ByteArrayOutputStream;
import java.io.DataOutputStream;
import java.io.IOException;

/* renamed from: X.0Jx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04720Jx {
    public final ByteArrayOutputStream A00;
    public final DataOutputStream A01;

    public C04720Jx() {
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(512);
        this.A00 = byteArrayOutputStream;
        this.A01 = new DataOutputStream(byteArrayOutputStream);
    }

    public final byte[] A00(C05400Mp c05400Mp) throws IOException {
        ByteArrayOutputStream byteArrayOutputStream = this.A00;
        byteArrayOutputStream.reset();
        try {
            DataOutputStream dataOutputStream = this.A01;
            dataOutputStream.writeBytes(c05400Mp.A03);
            dataOutputStream.writeByte(0);
            String str = c05400Mp.A04;
            if (str == null) {
                str = "";
            }
            dataOutputStream.writeBytes(str);
            dataOutputStream.writeByte(0);
            dataOutputStream.writeLong(c05400Mp.A01);
            dataOutputStream.writeLong(c05400Mp.A02);
            dataOutputStream.write(c05400Mp.A05);
            dataOutputStream.flush();
            return byteArrayOutputStream.toByteArray();
        } catch (IOException e) {
            throw AnonymousClass000.A0f(e);
        }
    }
}
