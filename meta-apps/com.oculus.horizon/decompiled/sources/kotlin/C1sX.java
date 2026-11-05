package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.1sX, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1sX implements InterfaceC02830Xc {
    public boolean A00 = true;
    public final /* synthetic */ C1sQ A01;
    public final /* synthetic */ StringBuilder A02;

    public C1sX(C1sQ c1sQ, StringBuilder sb) {
        this.A01 = c1sQ;
        this.A02 = sb;
    }

    /* JADX WARN: Incorrect types in method signature: (JJILjava/lang/String;LX/0Xn;LX/0N6<*>;)V */
    @Override // kotlin.InterfaceC02830Xc
    public final void A8p(C0Xn c0Xn, C0N6 c0n6, String str, int i, @Nullable long j, long j2) {
        if (this.A00) {
            this.A00 = false;
        } else {
            this.A02.append(',');
        }
        StringBuilder sb = this.A02;
        sb.append("{\"name\":\"");
        sb.append(C1sQ.A02(str));
        sb.append('\"');
        sb.append(",\"value\":");
        sb.append(j);
        if (c0Xn != null) {
            sb.append(",\"data\":{");
            c0Xn.A00(new C0Xm() { // from class: X.1sf
                public boolean A00 = true;

                @Override // kotlin.C0Xm
                public final void A8z(String str2, @Nullable String str3, int i2) {
                    if (this.A00) {
                        this.A00 = false;
                    } else {
                        this.A01.A02.append(',');
                    }
                    StringBuilder sb2 = this.A01.A02;
                    sb2.append('\"');
                    sb2.append(C1sQ.A02(str2));
                    sb2.append("\":\"");
                    sb2.append(C1sQ.A02(str3));
                    sb2.append('\"');
                }
            });
            sb.append("}");
        }
        sb.append("}");
    }
}
