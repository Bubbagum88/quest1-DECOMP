package X;

import com.facebook.common.util.TriState;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import javax.inject.Provider;
import okhttp3.internal.cache.DiskLruCache;

/* renamed from: X.1BX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BX implements Runnable {
    public static final String __redex_internal_original_name = "QuickPerformanceLoggerImpl$2";
    public final /* synthetic */ C1BP A00;
    public final /* synthetic */ C1BQ A01;

    public C1BX(C1BP c1bp, C1BQ c1bq) {
        this.A01 = c1bq;
        this.A00 = c1bp;
    }

    @Override // java.lang.Runnable
    public final void run() {
        String format;
        C0MB[] c0mbArr;
        final C1BQ c1bq = this.A01;
        C1BP c1bp = this.A00;
        C15441Bf c15441Bf = c1bq.A06.A02.A02;
        if (c15441Bf != null) {
            if (c15441Bf.A02(c1bp.getMarkerId(), 0) != 0 && (c0mbArr = c15441Bf.A03) != null) {
                for (int i = 0; i < c0mbArr.length; i++) {
                }
            }
        }
        Provider provider = c1bq.A0B;
        if (provider != null) {
            for (InterfaceC17131fn interfaceC17131fn : (InterfaceC17131fn[]) provider.get()) {
                C01440Ed c01440Ed = (C01440Ed) interfaceC17131fn;
                c1bp.A1D("service_package", c01440Ed.A00);
                c1bp.A1D("service_build_id", String.valueOf(C0FV.A01()));
                c1bp.A1D("service_version_code", String.valueOf(C0FV.A00()));
                c1bp.A1D("service_version_name", "78.0.0.15.119");
                String str = c01440Ed.A01;
                if (str != null) {
                    c1bp.A1D("service_uid", str);
                }
                c1bp.A1D("rn_runtime", "android");
                c1bp.A1D("dev", DiskLruCache.VERSION_1);
            }
        }
        if (c1bp.A0M) {
            C15481Bk c15481Bk = c1bq.A03;
            c1bp.A0I = (C1BM) c1bq.A0A.get();
            if (C1BQ.A0K(c1bq)) {
                if (c1bq.A0J == TriState.UNSET) {
                    c1bq.A0J = c15481Bk.A01();
                }
                if (c1bq.A0J.asBoolean(false)) {
                    StringBuilder A0h = AnonymousClass000.A0h("QPLSent - ");
                    A0h.append("{\"id\":");
                    A0h.append(c1bp.getMarkerId());
                    A0h.append(",");
                    A0h.append("\"event\":\"");
                    Provider provider2 = c1bq.A0C;
                    provider2.get();
                    A0h.append(String.valueOf(c1bp.getMarkerId()));
                    A0h.append("\",");
                    A0h.append("\"action\":\"");
                    provider2.get();
                    A0h.append(String.valueOf((int) c1bp.A0K));
                    A0h.append("\",");
                    A0h.append("\"timestamp\":");
                    A0h.append(c1bp.A0E);
                    A0h.append(",");
                    A0h.append("\"duration\":");
                    A0h.append((int) TimeUnit.NANOSECONDS.toMillis(c1bp.A09));
                    A0h.append(",");
                    A0h.append("\"duration_nano\":");
                    A0h.append(c1bp.A09);
                    A0h.append(",");
                    C1BQ.A0D("tags", A0h, c1bp.A0S);
                    A0h.append(",");
                    C1BQ.A0D("extra", A0h, c1bp.A2v());
                    C0M2 c0m2 = c1bp.A0H;
                    if (c0m2 == null) {
                        c0m2 = new C0M2();
                        c1bp.A0H = c0m2;
                    }
                    if (!c0m2.A00.isEmpty()) {
                        A0h.append(",");
                        final C0M2 c0m22 = c1bp.A0H;
                        if (c0m22 == null) {
                            c0m22 = new C0M2();
                            c1bp.A0H = c0m22;
                        }
                        final HashMap A0j = AnonymousClass000.A0j();
                        c0m22.A00(new C0M1() { // from class: X.0RI
                            public Map A00;

                            @Override // X.C0M1
                            public final void A8M(String str2, double d) {
                                this.A00.put(str2, String.valueOf(d));
                            }

                            @Override // X.C0M1
                            public final void A8N(String str2, int i2) {
                                this.A00.put(str2, String.valueOf(i2));
                            }

                            @Override // X.C0M1
                            public final void A8O(String str2, long j) {
                                this.A00.put(str2, String.valueOf(j));
                            }

                            @Override // X.C0M1
                            public final void A8P(String str2, String str3) {
                                this.A00.put(str2, str3);
                            }

                            @Override // X.C0M1
                            public final void A8Q(String str2, boolean z) {
                                this.A00.put(str2, String.valueOf(z));
                            }

                            @Override // X.C0M1
                            public final void A8R(String str2, int[] iArr) {
                                this.A00.put(str2, Arrays.toString(iArr));
                            }

                            @Override // X.C0M1
                            public final void A8S(String str2, long[] jArr) {
                                this.A00.put(str2, Arrays.toString(jArr));
                            }

                            @Override // X.C0M1
                            public final void A8T(String str2, String[] strArr) {
                                this.A00.put(str2, Arrays.toString(strArr));
                            }

                            @Override // X.C0M1
                            public final void A8V(String str2) {
                                HashMap A0j2 = AnonymousClass000.A0j();
                                this.A00 = A0j2;
                                A0j.put(str2, A0j2);
                            }
                        });
                        C1BQ.A0E("metadata", A0h, A0j);
                    }
                    C0Lw c0Lw = c1bp.A0G;
                    if (c0Lw != null) {
                        A0h.append(",");
                        A0h.append("\"points\":[");
                        c0Lw.A00(new C1BZ(c1bq, A0h));
                        A0h.append("]");
                    }
                    format = AnonymousClass000.A0P("}", A0h);
                } else {
                    final StringBuilder A0e = AnonymousClass000.A0e();
                    C0Lw c0Lw2 = c1bp.A0G;
                    if (c0Lw2 != null) {
                        c0Lw2.A00(new C0Lv() { // from class: X.1Bb
                            @Override // X.C0Lv
                            public final void A8L(C0M4 c0m4, InterfaceC05670da interfaceC05670da, String str2, int i2, long j, long j2) {
                                StringBuilder sb = A0e;
                                sb.append("<p:");
                                sb.append(str2);
                                if (c0m4 != null) {
                                    sb.append('=');
                                    sb.append(c0m4);
                                }
                                sb.append(' ');
                                sb.append(j);
                                sb.append("[ms]>");
                            }
                        });
                        A0e.append(' ');
                    }
                    if (!c1bp.A2v().isEmpty()) {
                        String str2 = null;
                        Iterator it = c1bp.A2v().iterator();
                        int i2 = 0;
                        while (it.hasNext()) {
                            String A0T = AnonymousClass000.A0T(it);
                            i2++;
                            if (i2 % 2 == 0) {
                                A0e.append(", ");
                                A0e.append(str2);
                                A0e.append("=");
                                A0e.append(A0T);
                            } else {
                                str2 = A0T;
                            }
                        }
                    }
                    if (!c1bp.A0S.isEmpty()) {
                        A0e.append(" ");
                        A0e.append(c1bp.A3p());
                    }
                    final C0M2 c0m23 = c1bp.A0H;
                    if (c0m23 == null) {
                        c0m23 = new C0M2();
                        c1bp.A0H = c0m23;
                    }
                    A0e.append(" metadata=");
                    if (c0m23 == null) {
                        c0m23 = new C0M2();
                        c1bp.A0H = c0m23;
                    }
                    final HashMap A0j2 = AnonymousClass000.A0j();
                    c0m23.A00(new C0M1() { // from class: X.0RI
                        public Map A00;

                        @Override // X.C0M1
                        public final void A8M(String str22, double d) {
                            this.A00.put(str22, String.valueOf(d));
                        }

                        @Override // X.C0M1
                        public final void A8N(String str22, int i22) {
                            this.A00.put(str22, String.valueOf(i22));
                        }

                        @Override // X.C0M1
                        public final void A8O(String str22, long j) {
                            this.A00.put(str22, String.valueOf(j));
                        }

                        @Override // X.C0M1
                        public final void A8P(String str22, String str3) {
                            this.A00.put(str22, str3);
                        }

                        @Override // X.C0M1
                        public final void A8Q(String str22, boolean z) {
                            this.A00.put(str22, String.valueOf(z));
                        }

                        @Override // X.C0M1
                        public final void A8R(String str22, int[] iArr) {
                            this.A00.put(str22, Arrays.toString(iArr));
                        }

                        @Override // X.C0M1
                        public final void A8S(String str22, long[] jArr) {
                            this.A00.put(str22, Arrays.toString(jArr));
                        }

                        @Override // X.C0M1
                        public final void A8T(String str22, String[] strArr) {
                            this.A00.put(str22, Arrays.toString(strArr));
                        }

                        @Override // X.C0M1
                        public final void A8V(String str22) {
                            HashMap A0j22 = AnonymousClass000.A0j();
                            this.A00 = A0j22;
                            A0j2.put(str22, A0j22);
                        }
                    });
                    A0e.append(A0j2);
                    Locale locale = Locale.US;
                    Provider provider3 = c1bq.A0C;
                    provider3.get();
                    String valueOf = String.valueOf(c1bp.A03);
                    provider3.get();
                    String valueOf2 = String.valueOf((int) c1bp.A0K);
                    Integer valueOf3 = Integer.valueOf((int) TimeUnit.NANOSECONDS.toMillis(c1bp.A09));
                    boolean z = c1bp.A0O;
                    boolean z2 = c1bp.A0N;
                    int i3 = (int) ((c1bp.A0D >> 32) & 255);
                    format = String.format(locale, "%s %s %s %d[ms] %s (1:%d) %s", "QPLSent - ", valueOf, valueOf2, valueOf3, C0XM.A00(i3, z, z2), Integer.valueOf(i3), A0e.toString());
                }
                C1BQ.A06(c1bq, format, 4);
            }
            c1bp.run();
            c1bq.A00 = c1bp;
        }
    }
}
