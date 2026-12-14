package X;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.0JM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JM extends AbstractC03880Zc {
    public static final C0JM A00 = new C0JM();

    @Override // X.AbstractC03880Zc
    public final JsonSerializer A00(Class cls) {
        return null;
    }

    @Override // X.AbstractC03880Zc
    public final AbstractC03880Zc A02(final JsonSerializer jsonSerializer, final Class cls) {
        return new AbstractC03880Zc(jsonSerializer, cls) { // from class: X.0JK
            public final JsonSerializer A00;
            public final Class A01;

            @Override // X.AbstractC03880Zc
            public final JsonSerializer A00(Class cls2) {
                if (cls2 == this.A01) {
                    return this.A00;
                }
                return null;
            }

            @Override // X.AbstractC03880Zc
            public final AbstractC03880Zc A02(final JsonSerializer jsonSerializer2, final Class cls2) {
                final Class cls3 = this.A01;
                final JsonSerializer jsonSerializer3 = this.A00;
                return new AbstractC03880Zc(jsonSerializer3, jsonSerializer2, cls3, cls2) { // from class: X.0JP
                    public final JsonSerializer A00;
                    public final JsonSerializer A01;
                    public final Class A02;
                    public final Class A03;

                    @Override // X.AbstractC03880Zc
                    public final JsonSerializer A00(Class cls4) {
                        if (cls4 == this.A02) {
                            return this.A00;
                        }
                        if (cls4 == this.A03) {
                            return this.A01;
                        }
                        return null;
                    }

                    @Override // X.AbstractC03880Zc
                    public final AbstractC03880Zc A02(JsonSerializer jsonSerializer4, Class cls4) {
                        return new C0JL(new C03890Zd[]{new C03890Zd(this.A00, this.A02), new C03890Zd(this.A01, this.A03)});
                    }

                    {
                        this.A02 = cls3;
                        this.A00 = jsonSerializer3;
                        this.A03 = cls2;
                        this.A01 = jsonSerializer2;
                    }
                };
            }

            {
                this.A01 = cls;
                this.A00 = jsonSerializer;
            }
        };
    }
}
