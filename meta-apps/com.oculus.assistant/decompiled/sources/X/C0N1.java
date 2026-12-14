package X;

import com.facebook.systrace.Systrace;
import com.facebook.systrace.SystraceMessage;
import java.io.DataInputStream;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.0N1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0N1 {
    public final C0M6 A00;
    public final HashMap A01 = new HashMap(64);

    public final synchronized C0N5 A00(String str) {
        C0N5 c0n5;
        HashMap hashMap = this.A01;
        c0n5 = (C0N5) hashMap.get(str);
        if (c0n5 == null) {
            try {
                C0M6 c0m6 = this.A00;
                C0MV c0mv = SystraceMessage.A00;
                C0MX A00 = SystraceMessage.A00(c0mv, "MetadataDeserializer.readEntireNamespace", 4L);
                A00.A00(str, "firstTypeClassName");
                A00.A02();
                try {
                    String parent = new File(str.replace(".", "/")).getParent();
                    int i = 0;
                    int i2 = 0;
                    for (String str2 : parent == null ? new String[0] : c0m6.A00.list(parent)) {
                        if (str2.endsWith(".meta")) {
                            C0MX A002 = SystraceMessage.A00(c0mv, "MetadataDeserializer.parse", 4L);
                            A002.A00(str2, "structGroup");
                            A002.A02();
                            C0N0 c0n0 = new C0N0(new DataInputStream(c0m6.A00.open(AnonymousClass002.A07(parent, "/", str2))), hashMap);
                            i2++;
                            try {
                                DataInputStream dataInputStream = c0n0.A02;
                                c0n0.A00 = dataInputStream.readBoolean();
                                int readShort = dataInputStream.readShort();
                                c0n0.A01 = new String[readShort];
                                for (int i3 = 0; i3 < readShort; i3++) {
                                    c0n0.A01[i3] = dataInputStream.readUTF();
                                }
                                short readShort2 = dataInputStream.readShort();
                                for (int i4 = 0; i4 < readShort2; i4++) {
                                    int readShort3 = dataInputStream.readShort();
                                    C0N4[] c0n4Arr = new C0N4[readShort3];
                                    for (int i5 = 0; i5 < readShort3; i5++) {
                                        short readShort4 = dataInputStream.readShort();
                                        String str3 = null;
                                        if (c0n0.A00) {
                                            str3 = dataInputStream.readUTF();
                                        }
                                        c0n4Arr[i5] = new C0N4(C0N0.A00(c0n0), str3, readShort4);
                                    }
                                    c0n0.A03.put(c0n0.A01[i4], new C0N5(c0n4Arr));
                                }
                                i += readShort2;
                                c0n0.close();
                                Systrace.A02(4L);
                            } catch (Throwable th) {
                                try {
                                    c0n0.close();
                                } catch (Throwable unused) {
                                }
                                throw th;
                            }
                        }
                    }
                    C0LX.A0B(Integer.valueOf(i), Integer.valueOf(i2), "MetadataDeserializer", "Read %d types from %d groups");
                    c0n5 = (C0N5) hashMap.get(str);
                    if (c0n5 == null) {
                        throw new RuntimeException(AnonymousClass000.A0G(str, AnonymousClass000.A0N("No type found for ")));
                    }
                } catch (Throwable th2) {
                    throw th2;
                } finally {
                    Systrace.A02(4L);
                }
            } catch (IOException e) {
                throw new RuntimeException(AnonymousClass000.A0G(str, AnonymousClass000.A0N("Failed to find ")), e);
            }
        }
        return c0n5;
    }

    public C0N1(C0M6 c0m6) {
        this.A00 = c0m6;
    }
}
