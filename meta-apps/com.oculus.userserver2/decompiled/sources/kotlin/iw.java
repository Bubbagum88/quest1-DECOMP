package kotlin;

import java.io.IOException;
import java.io.Writer;
import java.lang.reflect.Array;
import java.lang.reflect.Field;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.net.InetAddress;
import java.net.URI;
import java.net.URL;
import java.util.BitSet;
import java.util.Calendar;
import java.util.Collection;
import java.util.Currency;
import java.util.Date;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicIntegerArray;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicLongArray;

/* loaded from: classes2.dex */
public abstract class iw<T> {
    /* JADX WARN: Code restructure failed: missing block: B:550:0x080d, code lost:
    
        r11 = new java.text.ParsePosition(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:552:0x0816, code lost:
    
        r0 = r11.getIndex();
        r2 = r0 + 4;
        r17 = kotlin.C0140Zu.A00(r12, r0, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:553:0x0826, code lost:
    
        if (kotlin.C0140Zu.A01(r12, '-', r2) == false) goto L519;
     */
    /* JADX WARN: Code restructure failed: missing block: B:554:0x0828, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:555:0x082a, code lost:
    
        r1 = r2 + 2;
        r10 = kotlin.C0140Zu.A00(r12, r2, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:556:0x0834, code lost:
    
        if (kotlin.C0140Zu.A01(r12, '-', r1) == false) goto L522;
     */
    /* JADX WARN: Code restructure failed: missing block: B:557:0x0836, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:558:0x0838, code lost:
    
        r3 = r1 + 2;
        r9 = kotlin.C0140Zu.A00(r12, r1, r3);
        r1 = kotlin.C0140Zu.A01(r12, 'T', r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:559:0x0845, code lost:
    
        if (r1 != false) goto L527;
     */
    /* JADX WARN: Code restructure failed: missing block: B:561:0x084b, code lost:
    
        if (r12.length() > r3) goto L527;
     */
    /* JADX WARN: Code restructure failed: missing block: B:562:0x084d, code lost:
    
        r1 = new java.util.GregorianCalendar(r17, r10 - 1, r9);
        r11.setIndex(r3);
        r6 = (T) r1.getTime();
     */
    /* JADX WARN: Code restructure failed: missing block: B:564:0x0863, code lost:
    
        if (r1 == false) goto L562;
     */
    /* JADX WARN: Code restructure failed: missing block: B:565:0x0865, code lost:
    
        r0 = r3 + 1;
        r2 = r0 + 2;
        r6 = kotlin.C0140Zu.A00(r12, r0, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:566:0x0873, code lost:
    
        if (kotlin.C0140Zu.A01(r12, ':', r2) == false) goto L532;
     */
    /* JADX WARN: Code restructure failed: missing block: B:567:0x0875, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:568:0x0877, code lost:
    
        r3 = r2 + 2;
        r5 = kotlin.C0140Zu.A00(r12, r2, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:569:0x0881, code lost:
    
        if (kotlin.C0140Zu.A01(r12, ':', r3) == false) goto L535;
     */
    /* JADX WARN: Code restructure failed: missing block: B:570:0x0883, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:571:0x0885, code lost:
    
        r16 = r12.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:572:0x088b, code lost:
    
        if (r16 <= r3) goto L563;
     */
    /* JADX WARN: Code restructure failed: missing block: B:573:0x088d, code lost:
    
        r0 = r12.charAt(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:574:0x0891, code lost:
    
        if (r0 == 'Z') goto L563;
     */
    /* JADX WARN: Code restructure failed: missing block: B:575:0x0893, code lost:
    
        if (r0 == '+') goto L563;
     */
    /* JADX WARN: Code restructure failed: missing block: B:576:0x0895, code lost:
    
        if (r0 == '-') goto L563;
     */
    /* JADX WARN: Code restructure failed: missing block: B:577:0x0897, code lost:
    
        r1 = r3 + 2;
        r4 = kotlin.C0140Zu.A00(r12, r3, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:578:0x089f, code lost:
    
        if (r4 <= 59) goto L546;
     */
    /* JADX WARN: Code restructure failed: missing block: B:580:0x08a3, code lost:
    
        if (r4 >= 63) goto L546;
     */
    /* JADX WARN: Code restructure failed: missing block: B:581:0x08a5, code lost:
    
        r4 = 59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:583:0x08ad, code lost:
    
        if (kotlin.C0140Zu.A01(r12, '.', r1) == false) goto L564;
     */
    /* JADX WARN: Code restructure failed: missing block: B:584:0x08af, code lost:
    
        r1 = r1 + 1;
        r3 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:586:0x08b5, code lost:
    
        if (r3 >= r16) goto L715;
     */
    /* JADX WARN: Code restructure failed: missing block: B:587:0x08b7, code lost:
    
        r2 = r12.charAt(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:588:0x08bd, code lost:
    
        if (r2 < '0') goto L716;
     */
    /* JADX WARN: Code restructure failed: missing block: B:590:0x08c1, code lost:
    
        if (r2 > '9') goto L714;
     */
    /* JADX WARN: Code restructure failed: missing block: B:591:0x08c3, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:593:0x08c7, code lost:
    
        r0 = java.lang.Math.min(r3, r1 + 3);
        r2 = kotlin.C0140Zu.A00(r12, r1, r0);
        r0 = r0 - r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:594:0x08d2, code lost:
    
        if (r0 == 1) goto L561;
     */
    /* JADX WARN: Code restructure failed: missing block: B:595:0x08d4, code lost:
    
        if (r0 != 2) goto L566;
     */
    /* JADX WARN: Code restructure failed: missing block: B:596:0x08d6, code lost:
    
        r2 = r2 * 10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:598:0x08e6, code lost:
    
        if (r12.length() <= r3) goto L594;
     */
    /* JADX WARN: Code restructure failed: missing block: B:599:0x08e8, code lost:
    
        r0 = r12.charAt(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:600:0x08ed, code lost:
    
        if (r0 != 'Z') goto L572;
     */
    /* JADX WARN: Code restructure failed: missing block: B:601:0x08ef, code lost:
    
        r16 = kotlin.C0140Zu.A00;
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:602:0x08f3, code lost:
    
        r13 = new java.util.GregorianCalendar(r16);
        r13.setLenient(false);
        r13.set(1, r17);
        r13.set(2, r10 - 1);
        r13.set(5, r9);
        r13.set(11, r6);
        r13.set(12, r5);
        r13.set(13, r4);
        r13.set(14, r2);
        r11.setIndex(r3);
        r6 = (T) r13.getTime();
     */
    /* JADX WARN: Code restructure failed: missing block: B:603:0x0927, code lost:
    
        if (r0 == '+') goto L575;
     */
    /* JADX WARN: Code restructure failed: missing block: B:604:0x0929, code lost:
    
        if (r0 == '-') goto L575;
     */
    /* JADX WARN: Code restructure failed: missing block: B:607:0x0999, code lost:
    
        throw new java.lang.IndexOutOfBoundsException(kotlin.C0Z.A03("Invalid time zone indicator '", "'", r0));
     */
    /* JADX WARN: Code restructure failed: missing block: B:608:0x092c, code lost:
    
        r13 = r12.substring(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:609:0x0934, code lost:
    
        if (r13.length() >= 5) goto L578;
     */
    /* JADX WARN: Code restructure failed: missing block: B:610:0x0936, code lost:
    
        r13 = kotlin.C0Z.A02(r13, "00");
     */
    /* JADX WARN: Code restructure failed: missing block: B:611:0x093c, code lost:
    
        r3 = r3 + r13.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:612:0x0947, code lost:
    
        if ("+0000".equals(r13) != false) goto L588;
     */
    /* JADX WARN: Code restructure failed: missing block: B:614:0x094f, code lost:
    
        if ("+00:00".equals(r13) != false) goto L588;
     */
    /* JADX WARN: Code restructure failed: missing block: B:615:0x0951, code lost:
    
        r13 = kotlin.C0Z.A02("GMT", r13);
        r16 = java.util.TimeZone.getTimeZone(r13);
        r15 = r16.getID();
     */
    /* JADX WARN: Code restructure failed: missing block: B:616:0x0963, code lost:
    
        if (r15.equals(r13) != false) goto L571;
     */
    /* JADX WARN: Code restructure failed: missing block: B:618:0x0971, code lost:
    
        if (r15.replace(":", "").equals(r13) != false) goto L571;
     */
    /* JADX WARN: Code restructure failed: missing block: B:620:0x0984, code lost:
    
        throw new java.lang.IndexOutOfBoundsException(kotlin.C0Z.A05("Mismatching time zone indicator: ", r13, " given, resolves to ", r16.getID()));
     */
    /* JADX WARN: Code restructure failed: missing block: B:621:0x0985, code lost:
    
        r16 = kotlin.C0140Zu.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:623:0x09a0, code lost:
    
        throw kotlin.AnonymousClass00.A08("No time zone indicator");
     */
    /* JADX WARN: Code restructure failed: missing block: B:624:0x08d9, code lost:
    
        r2 = r2 * 100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:627:0x08c6, code lost:
    
        r3 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:628:0x08e0, code lost:
    
        r3 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:629:0x08e1, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:630:0x08de, code lost:
    
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:631:0x08dc, code lost:
    
        r6 = 0;
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:632:0x09a1, code lost:
    
        r3 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:633:0x09a2, code lost:
    
        if (r12 == null) goto L598;
     */
    /* JADX WARN: Code restructure failed: missing block: B:634:0x09a4, code lost:
    
        r4 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:635:0x09b8, code lost:
    
        r2 = r3.getMessage();
     */
    /* JADX WARN: Code restructure failed: missing block: B:636:0x09bc, code lost:
    
        if (r2 == null) goto L604;
     */
    /* JADX WARN: Code restructure failed: missing block: B:639:0x09d0, code lost:
    
        r0 = new java.text.ParseException(kotlin.C0Z.A05("Failed to parse date [", r4, "]: ", r2), r11.getIndex());
        r0.initCause(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:640:0x09e4, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:641:0x09c4, code lost:
    
        r2 = kotlin.C0Z.A04("(", kotlin.AnonymousClass00.A0E(r3), ")");
     */
    /* JADX WARN: Code restructure failed: missing block: B:642:0x09a6, code lost:
    
        r1 = kotlin.AnonymousClass00.A0N("\"");
        r1.append(r12);
        r1.append('\"');
        r4 = r1.toString();
     */
    /* JADX WARN: Code restructure failed: missing block: B:708:0x0a28, code lost:
    
        if (r1 == r0) goto L626;
     */
    /* JADX WARN: Removed duplicated region for block: B:85:0x00ff  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0107  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x010a A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r6v126 */
    /* JADX WARN: Type inference failed for: r6v127 */
    /* JADX WARN: Type inference failed for: r6v128 */
    /* JADX WARN: Type inference failed for: r6v18, types: [T, java.util.Map] */
    /* JADX WARN: Type inference failed for: r6v21, types: [T, X.hv] */
    /* JADX WARN: Type inference failed for: r6v22, types: [T, java.util.ArrayList, java.util.List] */
    /* JADX WARN: Type inference failed for: r6v3, types: [T, java.util.concurrent.atomic.AtomicLongArray] */
    /* JADX WARN: Type inference failed for: r6v32, types: [T, java.util.concurrent.atomic.AtomicIntegerArray] */
    /* JADX WARN: Type inference failed for: r6v59, types: [T] */
    /* JADX WARN: Type inference failed for: r6v64, types: [T, java.util.BitSet] */
    /* JADX WARN: Type inference failed for: r6v8, types: [T, java.util.Collection] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final T A03(kotlin.hN r21) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 2660
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.iw.A03(X.hN):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A04(C0222ed c0222ed, T t) throws IOException {
        Number number;
        double doubleValue;
        iw<T> iwVar;
        String format;
        int i;
        String valueOf;
        Writer writer;
        boolean booleanValue;
        if (this instanceof hH) {
            hH hHVar = (hH) this;
            if (t != 0) {
                valueOf = hHVar.A00.get(t);
            }
            valueOf = null;
        } else {
            if (!(this instanceof C0258ix)) {
                if (this instanceof Cif) {
                    c0222ed.A07(((AtomicInteger) t).get());
                    return;
                }
                if (!(this instanceof C0245hx) && !(this instanceof C0233hl) && !(this instanceof C0234hm)) {
                    if (this instanceof iI) {
                        Boolean bool = (Boolean) t;
                        valueOf = bool == null ? "null" : bool.toString();
                    } else {
                        if (this instanceof i8) {
                            Boolean bool2 = (Boolean) t;
                            if (bool2 != null) {
                                C0222ed.A01(c0222ed);
                                C0222ed.A00(c0222ed);
                                writer = c0222ed.A06;
                                booleanValue = bool2.booleanValue();
                            }
                        } else {
                            if (this instanceof iD) {
                                iwVar = ((iD) this).A00.A01;
                            } else {
                                if (this instanceof hb) {
                                    BitSet bitSet = (BitSet) t;
                                    hR.A02(c0222ed);
                                    int length = bitSet.length();
                                    for (int i2 = 0; i2 < length; i2++) {
                                        c0222ed.A07(bitSet.get(i2) ? 1L : 0L);
                                    }
                                } else {
                                    if (this instanceof hR) {
                                        hR.A01((i7) t, (hR) this, c0222ed);
                                        return;
                                    }
                                    if (this instanceof iX) {
                                        Locale locale = (Locale) t;
                                        if (locale != null) {
                                            valueOf = locale.toString();
                                        }
                                        valueOf = null;
                                    } else if (this instanceof he) {
                                        if (((Calendar) t) != null) {
                                            C0222ed.A01(c0222ed);
                                            i = 3;
                                            C0222ed.A02(c0222ed, "{", 3);
                                            c0222ed.A09("year");
                                            c0222ed.A07(r9.get(1));
                                            c0222ed.A09("month");
                                            c0222ed.A07(r9.get(2));
                                            c0222ed.A09("dayOfMonth");
                                            c0222ed.A07(r9.get(5));
                                            c0222ed.A09("hourOfDay");
                                            c0222ed.A07(r9.get(11));
                                            c0222ed.A09("minute");
                                            c0222ed.A07(r9.get(12));
                                            c0222ed.A09("second");
                                            c0222ed.A07(r9.get(13));
                                            C0222ed.A03(c0222ed, "}", i, 5);
                                            return;
                                        }
                                    } else if (this instanceof im) {
                                        iwVar = ((im) this).A01;
                                    } else if (this instanceof C0261jB) {
                                        valueOf = ((Currency) t).getCurrencyCode();
                                    } else if (this instanceof iY) {
                                        UUID uuid = (UUID) t;
                                        if (uuid != null) {
                                            valueOf = uuid.toString();
                                        }
                                        valueOf = null;
                                    } else if (this instanceof iH) {
                                        InetAddress inetAddress = (InetAddress) t;
                                        if (inetAddress != null) {
                                            valueOf = inetAddress.getHostAddress();
                                        }
                                        valueOf = null;
                                    } else if (this instanceof C0236ho) {
                                        URI uri = (URI) t;
                                        if (uri != null) {
                                            valueOf = uri.toASCIIString();
                                        }
                                        valueOf = null;
                                    } else if (this instanceof iB) {
                                        URL url = (URL) t;
                                        if (url != null) {
                                            valueOf = url.toExternalForm();
                                        }
                                        valueOf = null;
                                    } else if (this instanceof C0252ii) {
                                        StringBuffer stringBuffer = (StringBuffer) t;
                                        if (stringBuffer != null) {
                                            valueOf = stringBuffer.toString();
                                        }
                                        valueOf = null;
                                    } else {
                                        if (this instanceof C0259iy) {
                                            throw new UnsupportedOperationException(C0Z.A04("Attempted to serialize java.lang.Class: ", ((Class) t).getName(), ". Forgot to register a type adapter?"));
                                        }
                                        if (this instanceof C0253ij) {
                                            StringBuilder sb = (StringBuilder) t;
                                            if (sb != null) {
                                                valueOf = sb.toString();
                                            }
                                            valueOf = null;
                                        } else if (!(this instanceof i1) && !(this instanceof i2)) {
                                            if (this instanceof iC) {
                                                valueOf = (String) t;
                                            } else if (this instanceof C0235hn) {
                                                if (t != 0) {
                                                    valueOf = String.valueOf(t);
                                                }
                                                valueOf = null;
                                            } else if (!(this instanceof C0237hp) && !(this instanceof C0238hq)) {
                                                if (this instanceof hc) {
                                                    hR.A02(c0222ed);
                                                    int length2 = ((AtomicIntegerArray) t).length();
                                                    for (int i3 = 0; i3 < length2; i3++) {
                                                        c0222ed.A07(r9.get(i3));
                                                    }
                                                } else if (this instanceof hd) {
                                                    hd hdVar = (hd) this;
                                                    iwVar = hdVar.A01;
                                                    Type type = hdVar.A02;
                                                    Type type2 = type;
                                                    if (t != 0 && (type == Object.class || (type instanceof TypeVariable) || (type instanceof Class))) {
                                                        type2 = t.getClass();
                                                    }
                                                    if (type2 != type) {
                                                        iwVar = C0240hs.A00(hdVar.A00, type2);
                                                        if ((iwVar instanceof hQ) && !(iwVar instanceof hQ)) {
                                                            iwVar = iwVar;
                                                        }
                                                    }
                                                } else {
                                                    if (!(this instanceof hV)) {
                                                        if (this instanceof C0230hi) {
                                                            C0230hi c0230hi = (C0230hi) this;
                                                            Date date = (Date) t;
                                                            synchronized (this) {
                                                                if (date != null) {
                                                                    format = c0230hi.A00.format(date);
                                                                    c0222ed.A0A(format);
                                                                }
                                                                format = null;
                                                                c0222ed.A0A(format);
                                                            }
                                                            return;
                                                        }
                                                        if (this instanceof C0229hh) {
                                                            C0229hh c0229hh = (C0229hh) this;
                                                            Date date2 = (Date) t;
                                                            synchronized (this) {
                                                                if (date2 != null) {
                                                                    format = c0229hh.A00.format(date2);
                                                                }
                                                                format = null;
                                                            }
                                                        } else if (this instanceof hQ) {
                                                            hQ hQVar = (hQ) this;
                                                            if (t != 0) {
                                                                C0222ed.A01(c0222ed);
                                                                i = 3;
                                                                C0222ed.A02(c0222ed, "{", 3);
                                                                try {
                                                                    for (AbstractC0273kX abstractC0273kX : hQVar.A01.values()) {
                                                                        C0257iv c0257iv = (C0257iv) abstractC0273kX;
                                                                        if (((AbstractC0273kX) c0257iv).A02) {
                                                                            Field field = c0257iv.A04;
                                                                            if (field.get(t) != t) {
                                                                                c0222ed.A09(abstractC0273kX.A00);
                                                                                (c0257iv.A06 ? c0257iv.A02 : new hd(c0257iv.A01, c0257iv.A02, c0257iv.A03.type)).A04(c0222ed, field.get(t));
                                                                            }
                                                                        }
                                                                    }
                                                                    C0222ed.A03(c0222ed, "}", i, 5);
                                                                    return;
                                                                } catch (IllegalAccessException e) {
                                                                    throw C0122Wf.A07(e);
                                                                }
                                                            }
                                                        } else if (this instanceof hU) {
                                                            hU hUVar = (hU) this;
                                                            if (t != 0) {
                                                                iwVar = C0240hs.A00(hUVar.A00, t.getClass());
                                                                if (iwVar instanceof hU) {
                                                                    C0222ed.A01(c0222ed);
                                                                    i = 3;
                                                                    C0222ed.A02(c0222ed, "{", 3);
                                                                    C0222ed.A03(c0222ed, "}", i, 5);
                                                                    return;
                                                                }
                                                            }
                                                        } else if (this instanceof hP) {
                                                            hP hPVar = (hP) this;
                                                            Map map = (Map) t;
                                                            if (map != null) {
                                                                C0222ed.A01(c0222ed);
                                                                i = 3;
                                                                C0222ed.A02(c0222ed, "{", 3);
                                                                Iterator A0S = AnonymousClass00.A0S(map);
                                                                while (A0S.hasNext()) {
                                                                    Map.Entry A0T = AnonymousClass00.A0T(A0S);
                                                                    c0222ed.A09(String.valueOf(A0T.getKey()));
                                                                    hPVar.A01.A04(c0222ed, A0T.getValue());
                                                                }
                                                                C0222ed.A03(c0222ed, "}", i, 5);
                                                                return;
                                                            }
                                                        } else if (this instanceof hF) {
                                                            hF hFVar = (hF) this;
                                                            Date date3 = (Date) t;
                                                            synchronized (this) {
                                                                if (date3 == null) {
                                                                    c0222ed.A06();
                                                                } else {
                                                                    format = hFVar.A00.get(0).format(date3);
                                                                }
                                                            }
                                                        } else if (this instanceof hW) {
                                                            hW hWVar = (hW) this;
                                                            Collection collection = (Collection) t;
                                                            if (collection != null) {
                                                                hR.A02(c0222ed);
                                                                Iterator it = collection.iterator();
                                                                while (it.hasNext()) {
                                                                    hWVar.A00.A04(c0222ed, it.next());
                                                                }
                                                            }
                                                        } else if (this instanceof hZ) {
                                                            hZ hZVar = (hZ) this;
                                                            if (t != 0) {
                                                                hR.A02(c0222ed);
                                                                int length3 = Array.getLength(t);
                                                                for (int i4 = 0; i4 < length3; i4++) {
                                                                    hZVar.A00.A04(c0222ed, Array.get(t, i4));
                                                                }
                                                            }
                                                        } else if (!(this instanceof C0247iT)) {
                                                            if (this instanceof i9) {
                                                                i9 i9Var = (i9) this;
                                                                if (t != 0) {
                                                                    iwVar = i9Var.A00;
                                                                }
                                                            } else if (this instanceof i5) {
                                                                iwVar = ((i5) this).A00;
                                                                if (iwVar == null) {
                                                                    throw new IllegalStateException();
                                                                }
                                                            } else if (this instanceof hg) {
                                                                hg hgVar = (hg) this;
                                                                AtomicLongArray atomicLongArray = (AtomicLongArray) t;
                                                                hR.A02(c0222ed);
                                                                int length4 = atomicLongArray.length();
                                                                for (int i5 = 0; i5 < length4; i5++) {
                                                                    hgVar.A00.A04(c0222ed, Long.valueOf(atomicLongArray.get(i5)));
                                                                }
                                                            } else {
                                                                if (this instanceof C0254iq) {
                                                                    ((C0254iq) this).A00.A04(c0222ed, Long.valueOf(((AtomicLong) t).get()));
                                                                    return;
                                                                }
                                                                number = (Number) t;
                                                                if (this instanceof i3) {
                                                                    if (number != null) {
                                                                        doubleValue = number.floatValue();
                                                                        hM.A01(doubleValue);
                                                                    }
                                                                } else if (number != null) {
                                                                    doubleValue = number.doubleValue();
                                                                    hM.A01(doubleValue);
                                                                }
                                                                c0222ed.A08(number);
                                                                return;
                                                            }
                                                        }
                                                        c0222ed.A0A(format);
                                                        return;
                                                    }
                                                    hV hVVar = (hV) this;
                                                    iwVar = hVVar.A00;
                                                    if (iwVar == null) {
                                                        iwVar = hVVar.A01.A02(hVVar.A03, hVVar.A05);
                                                        hVVar.A00 = iwVar;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                c0222ed.A05();
                                return;
                            }
                            iwVar.A04(c0222ed, t);
                            return;
                        }
                        c0222ed.A06();
                        return;
                    }
                }
                number = (Number) t;
                c0222ed.A08(number);
                return;
            }
            booleanValue = ((AtomicBoolean) t).get();
            C0222ed.A01(c0222ed);
            C0222ed.A00(c0222ed);
            writer = c0222ed.A06;
            writer.write(booleanValue ? "true" : "false");
            return;
        }
        c0222ed.A0A(valueOf);
    }
}
