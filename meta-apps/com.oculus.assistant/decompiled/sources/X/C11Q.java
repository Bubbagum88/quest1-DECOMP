package X;

import com.facebook.redex.IDxAFactoryShape6S0000000_1;
import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Date;
import java.util.List;
import java.util.Locale;

/* renamed from: X.11Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11Q extends C11U {
    public static final C12J A01 = new IDxAFactoryShape6S0000000_1(1);
    public final List A00;

    @Override // X.C11U
    public final /* bridge */ /* synthetic */ void A02(C11V c11v, Object obj) {
        Date date = (Date) obj;
        synchronized (this) {
            if (date == null) {
                c11v.A05();
            } else {
                c11v.A09(((DateFormat) this.A00.get(0)).format(date));
            }
        }
    }

    public C11Q() {
        ArrayList A0R = AnonymousClass000.A0R();
        this.A00 = A0R;
        Locale locale = Locale.US;
        A0R.add(DateFormat.getDateTimeInstance(2, 2, locale));
        if (!Locale.getDefault().equals(locale)) {
            A0R.add(DateFormat.getDateTimeInstance(2, 2));
        }
        if (C10M.A00 >= 9) {
            A0R.add(new SimpleDateFormat(AnonymousClass002.A07("MMM d, yyyy", " ", "h:mm:ss a"), locale));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x0102, code lost:
    
        r1 = 0;
        r16 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x010b, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x0106, code lost:
    
        r18 = 0;
        r17 = 0;
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x01cf, code lost:
    
        r3 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x01d0, code lost:
    
        if (r6 == null) goto L95;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x01d2, code lost:
    
        r4 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x01dc, code lost:
    
        r2 = r3.getMessage();
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x01e0, code lost:
    
        if (r2 == null) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x01f4, code lost:
    
        r0 = new java.text.ParseException(X.AnonymousClass002.A08("Failed to parse date [", r4, "]: ", r2), r5.getIndex());
        r0.initCause(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0208, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x01e8, code lost:
    
        r2 = X.AnonymousClass002.A07("(", X.AnonymousClass000.A0C(r3), ")");
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x01d4, code lost:
    
        r4 = X.AnonymousClass002.A03("\"", r6, '\"');
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x002c, code lost:
    
        r5 = new java.text.ParsePosition(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0035, code lost:
    
        r0 = r5.getIndex();
        r2 = r0 + 4;
        r11 = X.C11S.A00(r6, r0, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0045, code lost:
    
        if (X.C11S.A01(r6, '-', r2) == false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0047, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0049, code lost:
    
        r1 = r2 + 2;
        r10 = X.C11S.A00(r6, r2, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0053, code lost:
    
        if (X.C11S.A01(r6, '-', r1) == false) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0055, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0057, code lost:
    
        r16 = r1 + 2;
        r9 = X.C11S.A00(r6, r1, r16);
        r2 = X.C11S.A01(r6, 'T', r16);
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0066, code lost:
    
        if (r2 != false) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x006c, code lost:
    
        if (r6.length() > r16) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x006e, code lost:
    
        r1 = new java.util.GregorianCalendar(r11, r10 - 1, r9);
        r5.setIndex(r16);
        r0 = r1.getTime();
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0082, code lost:
    
        if (r2 == false) goto L62;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0084, code lost:
    
        r0 = r16 + 1;
        r14 = r0 + 2;
        r18 = X.C11S.A00(r6, r0, r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0092, code lost:
    
        if (X.C11S.A01(r6, ':', r14) == false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0094, code lost:
    
        r14 = r14 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0096, code lost:
    
        r2 = r14 + 2;
        r17 = X.C11S.A00(r6, r14, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00a0, code lost:
    
        if (X.C11S.A01(r6, ':', r2) == false) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00a2, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00a4, code lost:
    
        r1 = r6.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00a8, code lost:
    
        if (r1 <= r2) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00aa, code lost:
    
        r0 = r6.charAt(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00ae, code lost:
    
        if (r0 == 'Z') goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00b0, code lost:
    
        if (r0 == '+') goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00b2, code lost:
    
        if (r0 == '-') goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00b4, code lost:
    
        r16 = r2 + 2;
        r2 = X.C11S.A00(r6, r2, r16);
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00be, code lost:
    
        if (r2 <= 59) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00c2, code lost:
    
        if (r2 >= 63) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00c4, code lost:
    
        r2 = 59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00ce, code lost:
    
        if (X.C11S.A01(r6, '.', r16) == false) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00d0, code lost:
    
        r14 = r16 + 1;
        r16 = r14 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00d4, code lost:
    
        r0 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00d6, code lost:
    
        if (r0 >= r1) goto L118;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00d8, code lost:
    
        r15 = r6.charAt(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00de, code lost:
    
        if (r15 < '0') goto L119;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00e2, code lost:
    
        if (r15 > '9') goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00e4, code lost:
    
        r16 = r16 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00e9, code lost:
    
        r0 = java.lang.Math.min(r16, r14 + 3);
        r1 = X.C11S.A00(r6, r14, r0);
        r0 = r0 - r14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00f6, code lost:
    
        if (r0 == 1) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00f8, code lost:
    
        if (r0 != 2) goto L64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00fa, code lost:
    
        r1 = r1 * 10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x010c, code lost:
    
        r0 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0112, code lost:
    
        if (r6.length() <= r0) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0114, code lost:
    
        r15 = r6.charAt(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0119, code lost:
    
        if (r15 != 'Z') goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x011b, code lost:
    
        r0 = X.C11S.A00;
        r16 = r16 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x011f, code lost:
    
        r4 = new java.util.GregorianCalendar(r0);
        r4.setLenient(false);
        r4.set(1, r11);
        r4.set(2, r10 - 1);
        r4.set(5, r9);
        r4.set(11, r18);
        r4.set(12, r17);
        r4.set(13, r2);
        r4.set(14, r1);
        r5.setIndex(r16);
        r0 = r4.getTime();
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0155, code lost:
    
        if (r15 == '+') goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0157, code lost:
    
        if (r15 == '-') goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x01c7, code lost:
    
        throw new java.lang.IndexOutOfBoundsException(X.AnonymousClass002.A04("Invalid time zone indicator '", "'", r15));
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x015a, code lost:
    
        r4 = r6.substring(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0162, code lost:
    
        if (r4.length() >= 5) goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x0164, code lost:
    
        r4 = X.AnonymousClass002.A02(r4, "00");
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x016a, code lost:
    
        r16 = r16 + r4.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0176, code lost:
    
        if ("+0000".equals(r4) != false) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x017e, code lost:
    
        if ("+00:00".equals(r4) != false) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x0180, code lost:
    
        r4 = X.AnonymousClass002.A02("GMT", r4);
        r0 = java.util.TimeZone.getTimeZone(r4);
        r15 = r0.getID();
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x0192, code lost:
    
        if (r15.equals(r4) != false) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x01a0, code lost:
    
        if (r15.replace(":", com.facebook.assistant.oacr.OacrConstants.AUTO_SPEECH_DOMAIN).equals(r4) != false) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x01b3, code lost:
    
        throw new java.lang.IndexOutOfBoundsException(X.AnonymousClass002.A08("Mismatching time zone indicator: ", r4, " given, resolves to ", r0.getID()));
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x01b4, code lost:
    
        r0 = X.C11S.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x01ce, code lost:
    
        throw X.AnonymousClass000.A09("No time zone indicator");
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x00fd, code lost:
    
        r1 = r1 * 100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x00e7, code lost:
    
        r16 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x0100, code lost:
    
        r1 = 0;
     */
    @Override // X.C11U
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object A01(X.C11W r19) {
        /*
            Method dump skipped, instructions count: 531
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11Q.A01(X.11W):java.lang.Object");
    }
}
