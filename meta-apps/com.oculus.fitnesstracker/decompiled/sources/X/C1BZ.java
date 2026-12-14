package X;

/* renamed from: X.1BZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BZ implements C0Lv {
    public boolean A00 = true;
    public final /* synthetic */ C1BQ A01;
    public final /* synthetic */ StringBuilder A02;

    public C1BZ(C1BQ c1bq, StringBuilder sb) {
        this.A01 = c1bq;
        this.A02 = sb;
    }

    @Override // X.C0Lv
    public final void A8L(C0M4 c0m4, InterfaceC05670da interfaceC05670da, String str, int i, long j, long j2) {
        if (this.A00) {
            this.A00 = false;
        } else {
            this.A02.append(',');
        }
        StringBuilder sb = this.A02;
        sb.append("{\"name\":\"");
        sb.append(C1BQ.A02(str));
        sb.append('\"');
        sb.append(",\"value\":");
        sb.append(j);
        if (c0m4 != null) {
            sb.append(",\"data\":{");
            c0m4.A00(new C0M3() { // from class: X.1Bc
                public boolean A00 = true;

                @Override // X.C0M3
                public final void A8W(String str2, String str3, int i2) {
                    if (this.A00) {
                        this.A00 = false;
                    } else {
                        C1BZ.this.A02.append(',');
                    }
                    StringBuilder sb2 = C1BZ.this.A02;
                    sb2.append('\"');
                    sb2.append(C1BQ.A02(str2));
                    sb2.append("\":\"");
                    sb2.append(C1BQ.A02(str3));
                    sb2.append('\"');
                }
            });
            sb.append("}");
        }
        sb.append("}");
    }
}
