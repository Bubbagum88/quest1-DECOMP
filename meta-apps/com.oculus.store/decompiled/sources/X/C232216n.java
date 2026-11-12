package X;

import java.util.Map;
import java.util.concurrent.TimeUnit;

/* renamed from: X.16n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C232216n {
    public long A00;
    public long A02;
    public C232316o A04;
    public C17T A05;
    public C17T A06;
    public C232516q A07;
    public Boolean A08;
    public Integer A09;
    public Integer A0A;
    public String A0B;
    public String A0C;
    public String A0D;
    public boolean A0E;
    public boolean A0F;
    public volatile boolean A0G;
    public long A01 = -1;
    public long A03 = 0;

    private void A00() {
        if (this.A0E) {
            if (!this.A0G) {
                throw new IllegalStateException("Expected mutability");
            }
        } else {
            String str = this.A0B;
            if (str == null) {
                str = "unknown";
            }
            throw new IllegalStateException(AbstractC10410d4.A0O("isSampled was not invoked for ", str, "."));
        }
    }

    public final C17T A01() {
        Integer num;
        if (this instanceof C232416p) {
            C232416p c232416p = (C232416p) this;
            C17T c17t = c232416p.A00;
            if (c17t != null) {
                return c17t;
            }
            C17T c17tA01 = C232416p.A01.A0B.A01();
            c232416p.A00 = c17tA01;
            return c17tA01;
        }
        A00();
        if (this.A06 == null) {
            C232316o c232316o = this.A04;
            AbstractC220810x.A00(c232316o, "EventBuilder was not acquired: Analytics2Logger null.");
            C17T c17tA012 = c232316o.A0B.A01();
            this.A06 = c17tA012;
            C17T c17t2 = this.A05;
            if (c17t2 != null && (num = this.A09) != null) {
                c17t2.A07(c17tA012, 1 - num.intValue() != 0 ? "extra" : "result");
            }
        }
        return this.A06;
    }

    public final void A02() {
        Object objA05;
        C015506x c015506x;
        C232316o c232316o;
        C15F c15f;
        if (this instanceof C232416p) {
            C232416p c232416p = (C232416p) this;
            StackTraceElement[] stackTrace = Thread.currentThread().getStackTrace();
            StringBuilder sb = new StringBuilder();
            for (StackTraceElement stackTraceElement : stackTrace) {
                sb.append("SampledOutEvent is logged: ");
                sb.append(stackTraceElement.toString());
                sb.append("\n");
            }
            C18D.A02("SampledOutEventBuilder", sb.toString());
            c232416p.A00 = null;
            return;
        }
        A00();
        if (this.A08 == null && (c232316o = this.A04) != null && (c15f = c232316o.A09) != null) {
            this.A08 = Boolean.valueOf(c15f.A02);
        }
        if (this.A01 == -1) {
            this.A01 = System.currentTimeMillis();
        }
        C232316o c232316o2 = this.A04;
        AbstractC220810x.A00(c232316o2, "EventBuilder was not acquired: Analytics2Logger null.");
        AbstractC220810x.A00(c232316o2, "EventBuilder was not acquired: Analytics2Logger null.");
        String str = this.A0B;
        AbstractC220810x.A00(str, "EventBuilder was not acquired: Event name null");
        AbstractC220810x.A00(str, "EventBuilder was not acquired: Event name null");
        Map<String, Long> map = C04C.A00;
        long jLongValue = (map.isEmpty() || !map.containsKey(str)) ? -1L : map.get(str).longValue();
        if (jLongValue > 0) {
            jLongValue = TimeUnit.SECONDS.toMillis(jLongValue);
        }
        String str2 = this.A0B;
        AbstractC220810x.A00(str2, "EventBuilder was not acquired: Event name null");
        if (jLongValue == -1) {
            AbstractC220810x.A00(this.A04, "EventBuilder was not acquired: Analytics2Logger null.");
            AbstractC220810x.A00(str2, "EventBuilder was not acquired: Event name null");
            jLongValue = this.A0F ? -2L : -1L;
        }
        this.A02 = jLongValue;
        C17T c17tA01 = A01();
        long j = this.A02;
        C17T.A00(c17tA01, Double.valueOf(j >= 0 ? AnonymousClass159.A00(j) : j), "pigeon_reserved_keyword_requested_latency");
        if (this.A09 != null) {
            C17T.A00(A01(), 1 - this.A09.intValue() != 0 ? "client_event" : "experiment", "pigeon_reserved_keyword_log_type");
        }
        if (this.A08 != null) {
            C17T.A00(A01(), this.A08.booleanValue() ? "true" : "false", "pigeon_reserved_keyword_bg");
        }
        String str3 = this.A0C;
        if (str3 == null || str3.isEmpty()) {
            C17T c17tA012 = A01();
            int i = 0;
            while (true) {
                if (i >= c17tA012.A00) {
                    objA05 = null;
                    break;
                } else {
                    if (c17tA012.A06(i).equals("pigeon_reserved_keyword_module")) {
                        objA05 = c17tA012.A05(i);
                        break;
                    }
                    i++;
                }
            }
            this.A0C = (String) objA05;
        } else {
            C17T.A00(A01(), this.A0C, "pigeon_reserved_keyword_module");
        }
        C17T c17t = this.A05;
        AbstractC220810x.A00(c17t, "EventBuilder was not acquired: BaseParameters null.");
        Integer num = this.A09;
        if (num != null) {
            C17T.A00(c17t, 1 - num.intValue() != 0 ? "client_event" : "experiment", "log_type");
        }
        Boolean bool = this.A08;
        if (bool != null) {
            C17T.A00(c17t, bool.booleanValue() ? "true" : "false", "bg");
        }
        C17T.A00(c17t, Double.valueOf(AnonymousClass159.A00(this.A01)), "time");
        String str4 = this.A0C;
        if (str4 != null) {
            C17T.A00(c17t, str4, "module");
        }
        String str5 = this.A0B;
        AbstractC220810x.A00(str5, "EventBuilder was not acquired: Event name null");
        C17T.A00(c17t, str5, "name");
        Integer num2 = this.A0A;
        if (num2 != null) {
            C17T.A00(c17t, num2, "sampling_rate");
        }
        long j2 = 8388608 | this.A03;
        this.A03 = j2;
        AbstractC220810x.A00(this.A04, "EventBuilder was not acquired: Analytics2Logger null.");
        C17T.A00(c17t, Long.valueOf(j2 & AbstractC232916u.A00), "tags");
        C232316o c232316o3 = this.A04;
        AbstractC220810x.A00(c232316o3, "EventBuilder was not acquired: Analytics2Logger null.");
        AbstractC220810x.A00(c232316o3, "EventBuilder was not acquired: Analytics2Logger null.");
        AbstractC220810x.A00(c232316o3, "EventBuilder was not acquired: Analytics2Logger null.");
        C17T c17t2 = this.A05;
        AbstractC220810x.A00(c17t2, "EventBuilder was not acquired: BaseParameters null.");
        c17t2.A03 = false;
        C17T c17t3 = this.A06;
        if (c17t3 != null) {
            c17t3.A03 = false;
        }
        this.A0G = false;
        C232316o c232316o4 = this.A04;
        AbstractC220810x.A00(c232316o4, "EventBuilder was not acquired: Analytics2Logger null.");
        C232716s c232716s = c232316o4.A05;
        synchronized (c232716s) {
            if (!c232716s.A03) {
                c232716s.A03 = true;
                C15F c15f2 = c232716s.A06;
                synchronized (c15f2) {
                    if (!c15f2.A03) {
                        String strA01 = AbstractC20660xL.A01(c15f2.A04);
                        c15f2.A00 = strA01 != null ? new C015506x(strA01, strA01) : null;
                        c15f2.A03 = true;
                    }
                    c015506x = c15f2.A00;
                }
                c232716s.A01 = c015506x;
                c232716s.A02 = c232716s.A05.A00();
                C232716s.A01(c232716s);
                c15f2.A05.registerObserver(c232716s);
            }
        }
        C17T c17t4 = this.A05;
        if (c17t4 == null) {
            c17t4 = null;
        } else {
            c17t4.A03 = false;
            this.A05 = null;
        }
        C17T c17t5 = this.A06;
        if (c17t5 != null) {
            c17t5.A03 = false;
            this.A06 = null;
        }
        if (c17t4 != null) {
            C232316o c232316o5 = this.A04;
            long j3 = c232316o5 != null ? Long.MAX_VALUE : 0L;
            long j4 = this.A00;
            String str6 = this.A0B;
            AbstractC220810x.A00(str6, "EventBuilder was not acquired: Event name null");
            if (j4 < j3) {
                AbstractC220810x.A00(c232316o5, "EventBuilder was not acquired: Analytics2Logger null.");
                AbstractC220810x.A00(str6, "EventBuilder was not acquired: Event name null");
                long j5 = this.A02;
                String str7 = this.A0D;
                AbstractC220810x.A00(str7, "EventBuilder was not acquired: Trace ID null");
                C232516q c232516q = this.A07;
                AbstractC220810x.A00(c232516q, "Expected non null sampling result!");
                C235517y c235517y = new C235517y(c17t4, c232516q, str6, str7, j5);
                C232316o c232316o6 = this.A04;
                AbstractC220810x.A00(c232316o6, "EventBuilder was not acquired: Analytics2Logger null.");
                AnonymousClass170 anonymousClass170 = c232316o6.A04;
                synchronized (anonymousClass170) {
                    AnonymousClass176 anonymousClass176 = anonymousClass170.A02;
                    anonymousClass176.sendMessage(anonymousClass176.obtainMessage(1, c235517y));
                }
            } else {
                AbstractC220810x.A00(c232316o5, "EventBuilder was not acquired: Analytics2Logger null.");
            }
        }
        if (this.A0G) {
            throw new IllegalStateException("Expected immutability");
        }
        if (this.A05 != null || this.A06 != null) {
            throw new IllegalStateException("Must call ejectBaseParameters and ejectExtraParameters before release");
        }
        C232316o c232316o7 = this.A04;
        InterfaceC233016v<C232216n> interfaceC233016v = c232316o7 == null ? null : c232316o7.A01;
        this.A0C = null;
        this.A0B = null;
        this.A09 = null;
        this.A0F = false;
        this.A08 = null;
        this.A01 = -1L;
        this.A04 = null;
        this.A0E = false;
        this.A00 = 0L;
        this.A03 = 0L;
        this.A0D = null;
        this.A07 = null;
        if (interfaceC233016v != null) {
            interfaceC233016v.AK2(this);
        }
    }

    public final void A03(Number number, String str) {
        if (this instanceof C232416p) {
            return;
        }
        A00();
        C17T.A00(A01(), number, str);
        synchronized (this) {
            if (number != null) {
                this.A00 += 4;
            }
        }
    }

    public final void A04(String str, Boolean bool) {
        if (this instanceof C232416p) {
            return;
        }
        A00();
        C17T.A00(A01(), bool, str);
        synchronized (this) {
            if (bool != null) {
                this.A00 += 4;
            }
        }
    }

    public final void A05(String str, String str2) {
        if (this instanceof C232416p) {
            return;
        }
        A00();
        C17T.A00(A01(), str2, str);
        synchronized (this) {
            if (str2 != null) {
                this.A00 += str2.length();
            }
        }
    }
}
