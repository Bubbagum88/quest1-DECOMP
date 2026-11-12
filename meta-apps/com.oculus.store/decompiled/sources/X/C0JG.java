package X;

import android.net.Uri;
import android.os.Handler;
import android.os.Message;
import androidx.media3.common.util.Util;
import java.util.TreeMap;

/* renamed from: X.0JG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JG implements Handler.Callback {
    public C04470Iy A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;
    public final C01E A05;
    public final InterfaceC04240Hy A07;
    public final TreeMap<Long, Long> A08 = new TreeMap<>();
    public final Handler A04 = Util.A0J(this);
    public final C0RD A06 = new C0RD();

    public C0JG(C01E c01e, InterfaceC04240Hy interfaceC04240Hy, C04470Iy c04470Iy) {
        this.A00 = c04470Iy;
        this.A07 = interfaceC04240Hy;
        this.A05 = c01e;
    }

    public static void A00(C0JG c0jg, String str) {
        if (c0jg.A01) {
            c0jg.A02 = true;
            c0jg.A01 = false;
            C0JB c0jb = ((C04090Hj) c0jg.A07).A00;
            c0jb.A08.removeCallbacks(c0jb.A0W);
            C0JB.A05(c0jb, str);
        }
    }

    public final void A01(String str) {
        C0JB c0jb = ((C04090Hj) this.A07).A00;
        if (c0jb.A0G) {
            return;
        }
        C0HR c0hr = c0jb.A0S;
        if (c0hr.A13) {
            c0jb.A0G = true;
            if (c0hr.A0H <= 0 || c0jb.A0J) {
                c0jb.A08.removeCallbacks(c0jb.A0W);
                C0JB.A05(c0jb, str);
            }
        }
    }

    @Override // android.os.Handler.Callback
    public final boolean handleMessage(Message message) {
        C0JB c0jb;
        C0KZ c0kz;
        if (!this.A03) {
            int i = message.what;
            if (i != 1) {
                if (i == 1001) {
                    C0KT c0kt = (C0KT) message.obj;
                    InterfaceC04240Hy interfaceC04240Hy = this.A07;
                    final Uri uri = c0kt.A00;
                    final String str = c0kt.A01;
                    c0jb = ((C04090Hj) interfaceC04240Hy).A00;
                    c0kz = new C0KZ() { // from class: X.0K5
                        @Override // X.C0KZ
                        public final void accept(Object obj) {
                            Uri uri2 = uri;
                            String str2 = str;
                            C0JB c0jb2 = C0JB.$redex_init_class;
                            ((C0K4) obj).onLiveTraceEventMessage(uri2, str2);
                        }
                    };
                } else {
                    if (i != 1004) {
                        return false;
                    }
                    Object[] objArr = (Object[]) message.obj;
                    InterfaceC04240Hy interfaceC04240Hy2 = this.A07;
                    final byte[] bArr = (byte[]) objArr[0];
                    final String str2 = (String) objArr[1];
                    final long jA0L = AnonymousClass001.A0L(objArr[2]);
                    c0jb = ((C04090Hj) interfaceC04240Hy2).A00;
                    c0kz = new C0KZ() { // from class: X.0K6
                        @Override // X.C0KZ
                        public final void accept(Object obj) {
                            byte[] bArr2 = bArr;
                            String str3 = str2;
                            long j = jA0L;
                            C0JB c0jb2 = C0JB.$redex_init_class;
                            ((C0K4) obj).onImfEventEmsgReceived(bArr2, str3, j);
                        }
                    };
                }
                C05700Nu c05700NuA09 = c0jb.A0B;
                if (c05700NuA09 == null) {
                    c05700NuA09 = c0jb.A09(null);
                    c0jb.A0B = c05700NuA09;
                }
                c05700NuA09.A06(new C52492fw(c0kz, 1));
                return true;
            }
            C04770Kc c04770Kc = (C04770Kc) message.obj;
            long j = c04770Kc.A00;
            long j2 = c04770Kc.A01;
            TreeMap<Long, Long> treeMap = this.A08;
            Long lValueOf = Long.valueOf(j2);
            Long l = treeMap.get(lValueOf);
            if (l == null || l.longValue() > j) {
                AnonymousClass001.A1E(lValueOf, treeMap, j);
            }
        }
        return true;
    }
}
