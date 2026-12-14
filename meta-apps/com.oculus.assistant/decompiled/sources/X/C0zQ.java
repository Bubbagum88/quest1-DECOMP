package X;

/* renamed from: X.0zQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0zQ implements InterfaceC02680Qo {
    public boolean A00 = true;
    public final /* synthetic */ C12560zG A01;
    public final /* synthetic */ StringBuilder A02;

    public C0zQ(C12560zG c12560zG, StringBuilder sb) {
        this.A01 = c12560zG;
        this.A02 = sb;
    }

    @Override // X.InterfaceC02680Qo
    public final void A6h(C0Qw c0Qw, C0PB c0pb, String str, int i, long j, long j2) {
        if (this.A00) {
            this.A00 = false;
        } else {
            this.A02.append(',');
        }
        StringBuilder sb = this.A02;
        sb.append("{\"name\":\"");
        sb.append(C12560zG.A02(str));
        sb.append('\"');
        sb.append(",\"value\":");
        sb.append(j);
        if (c0Qw != null) {
            sb.append(",\"data\":{");
            c0Qw.A00(new C0Qv() { // from class: X.0zT
                public boolean A00 = true;

                @Override // X.C0Qv
                public final void A6r(String str2, String str3, int i2) {
                    if (this.A00) {
                        this.A00 = false;
                    } else {
                        C0zQ.this.A02.append(',');
                    }
                    StringBuilder sb2 = C0zQ.this.A02;
                    sb2.append('\"');
                    sb2.append(C12560zG.A02(str2));
                    sb2.append("\":\"");
                    sb2.append(C12560zG.A02(str3));
                    sb2.append('\"');
                }
            });
            sb.append("}");
        }
        sb.append("}");
    }
}
