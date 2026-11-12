package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.net.ProtocolException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1MQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MQ {
    public int A00;
    public long A01;
    public boolean A02;
    public boolean A03;
    public boolean A04;
    public final C1MR A05;
    public final InterfaceC26221Mt A07;
    public final boolean A08;
    public final C26051Mc A09 = new C26051Mc();
    public final C26051Mc A06 = new C26051Mc();

    public C1MQ(C1MR c1mr, InterfaceC26221Mt interfaceC26221Mt) {
        if (interfaceC26221Mt == null) {
            throw AnonymousClass000.A0a("source == null");
        }
        this.A08 = true;
        this.A07 = interfaceC26221Mt;
        this.A05 = c1mr;
    }

    public static void A00(C1MQ c1mq) {
        short s;
        String strA00;
        C26401Nl c26401Nl;
        C1MR c1mr;
        long j = c1mq.A01;
        if (j > 0) {
            InterfaceC26221Mt interfaceC26221Mt = c1mq.A07;
            C26051Mc c26051Mc = c1mq.A09;
            interfaceC26221Mt.AJe(c26051Mc, j);
            if (!c1mq.A08) {
                c26051Mc.A0F(null);
                throw AnonymousClass000.A0a("seek");
            }
        }
        int i = c1mq.A00;
        switch (i) {
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                C26051Mc c26051Mc2 = c1mq.A09;
                long j2 = c26051Mc2.A00;
                if (j2 == 1) {
                    throw new ProtocolException("Malformed close payload length of 1.");
                }
                if (j2 != 0) {
                    s = c26051Mc2.readShort();
                    strA00 = C26051Mc.A00(AbstractC30771dn.A05, c26051Mc2, c26051Mc2.A00);
                    String strA002 = C1O9.A00(s);
                    if (strA002 != null) {
                        throw new ProtocolException(strA002);
                    }
                } else {
                    s = 1005;
                    strA00 = "";
                }
                C1MR c1mr2 = c1mq.A05;
                if (s == -1) {
                    throw AnonymousClass000.A0U();
                }
                synchronized (c1mr2) {
                    if (c1mr2.A00 != -1) {
                        throw AnonymousClass000.A0Y("already closed");
                    }
                    c1mr2.A00 = s;
                    c1mr2.A05 = strA00;
                    c26401Nl = null;
                    if (c1mr2.A0D && c1mr2.A0I.isEmpty()) {
                        C26401Nl c26401Nl2 = c1mr2.A09;
                        c1mr2.A09 = null;
                        ScheduledFuture<?> scheduledFuture = c1mr2.A07;
                        if (scheduledFuture != null) {
                            scheduledFuture.cancel(false);
                        }
                        c1mr2.A06.shutdown();
                        c26401Nl = c26401Nl2;
                    }
                }
                try {
                    AbstractC26451Nq abstractC26451Nq = c1mr2.A0M;
                    if (abstractC26451Nq instanceof C25541Jv) {
                        C12060fs.A0U(c1mr2, strA00);
                        c1mr2.A01(s, strA00);
                    }
                    if (c26401Nl != null) {
                        abstractC26451Nq.A00(strA00, s);
                    }
                    AbstractC25731Ku.A0B(c26401Nl);
                    c1mq.A02 = true;
                    return;
                } catch (Throwable th) {
                    AbstractC25731Ku.A0B(c26401Nl);
                    throw th;
                }
            case 9:
                c1mr = c1mq.A05;
                C26051Mc c26051Mc3 = c1mq.A09;
                C1L8 c1l8AJa = c26051Mc3.AJa(c26051Mc3.A00);
                synchronized (c1mr) {
                    if (!c1mr.A0E && (!c1mr.A0D || !c1mr.A0I.isEmpty())) {
                        c1mr.A0J.add(c1l8AJa);
                        ScheduledExecutorService scheduledExecutorService = c1mr.A06;
                        if (scheduledExecutorService != null) {
                            scheduledExecutorService.execute(c1mr.A0G);
                        }
                        c1mr.A01++;
                        break;
                    }
                }
                break;
            case 10:
                c1mr = c1mq.A05;
                C26051Mc c26051Mc4 = c1mq.A09;
                c26051Mc4.AJa(c26051Mc4.A00);
                synchronized (c1mr) {
                    c1mr.A02++;
                    c1mr.A0C = false;
                    break;
                }
            default:
                throw new ProtocolException(AbstractC10410d4.A0G("Unknown control opcode: ", Integer.toHexString(i)));
        }
    }

    public static void A01(C1MQ c1mq) {
        if (c1mq.A02) {
            throw AnonymousClass000.A0T("closed");
        }
        InterfaceC26221Mt interfaceC26221Mt = c1mq.A07;
        long jA01 = interfaceC26221Mt.ANR().A01();
        interfaceC26221Mt.ANR().A03();
        try {
            byte b = interfaceC26221Mt.readByte();
            interfaceC26221Mt.ANR().A05(TimeUnit.NANOSECONDS, jA01);
            c1mq.A00 = b & 15;
            boolean zA1I = AnonymousClass002.A1I(b & 128);
            c1mq.A04 = zA1I;
            boolean zA1I2 = AnonymousClass002.A1I(b & 8);
            c1mq.A03 = zA1I2;
            if (zA1I2 && !zA1I) {
                throw new ProtocolException("Control frames must be final.");
            }
            boolean zA1I3 = AnonymousClass002.A1I(b & 64);
            boolean zA1I4 = AnonymousClass002.A1I(b & 32);
            boolean zA1I5 = AnonymousClass002.A1I(b & 16);
            if (zA1I3 || zA1I4 || zA1I5) {
                throw new ProtocolException("Reserved flags are unsupported.");
            }
            byte b2 = interfaceC26221Mt.readByte();
            boolean z = (b2 & 128) != 0;
            boolean z2 = c1mq.A08;
            if (z == z2) {
                throw new ProtocolException(z2 ? "Server-sent frames must not be masked." : "Client-sent frames must be masked.");
            }
            long j = b2 & 127;
            c1mq.A01 = j;
            if (j == 126) {
                j = interfaceC26221Mt.readShort() & 65535;
                c1mq.A01 = j;
            } else if (j == 127) {
                j = interfaceC26221Mt.readLong();
                c1mq.A01 = j;
                if (j < 0) {
                    throw new ProtocolException(AbstractC10410d4.A0O("Frame length 0x", Long.toHexString(j), " > 0x7FFFFFFFFFFFFFFF"));
                }
            }
            if (c1mq.A03 && j > 125) {
                throw new ProtocolException("Control frame must be less than 125B.");
            }
            if (z) {
                interfaceC26221Mt.readFully(null);
            }
        } catch (Throwable th) {
            interfaceC26221Mt.ANR().A05(TimeUnit.NANOSECONDS, jA01);
            throw th;
        }
    }
}
