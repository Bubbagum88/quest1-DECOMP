package kotlin;

import java.io.IOException;
import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Date;
import java.util.List;
import java.util.Locale;
import kotlin.C04500nC;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;
import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.0nC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04500nC extends C07z<Date> {
    public static final AnonymousClass080 A01 = new AnonymousClass080() { // from class: com.google.gson.internal.bind.DateTypeAdapter$1
        @Override // kotlin.AnonymousClass080
        public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
            if (c0c3.A01 == Date.class) {
                return new C04500nC();
            }
            return null;
        }
    };
    public final List<DateFormat> A00;

    @Override // kotlin.C07z
    public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Date date) throws IOException {
        Date date2 = date;
        synchronized (this) {
            if (date2 == null) {
                c0cb.A06();
            } else {
                c0cb.A0A(((DateFormat) AnonymousClass002.A04(this.A00)).format(date2));
            }
        }
    }

    public C04500nC() {
        ArrayList A0m = AnonymousClass001.A0m();
        this.A00 = A0m;
        Locale locale = Locale.US;
        A0m.add(DateFormat.getDateTimeInstance(2, 2, locale));
        if (!Locale.getDefault().equals(locale)) {
            A0m.add(DateFormat.getDateTimeInstance(2, 2));
        }
        if (C008109v.A00 >= 9) {
            A0m.add(new SimpleDateFormat(C03K.A0C("MMM d, yyyy", HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, "h:mm:ss a"), locale));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x0101, code lost:
    
        r1 = 0;
        r16 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x010a, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x0105, code lost:
    
        r18 = 0;
        r17 = 0;
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x01d4, code lost:
    
        r4 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x01d5, code lost:
    
        if (r9 == null) goto L95;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x01d7, code lost:
    
        r3 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x01e1, code lost:
    
        r2 = r4.getMessage();
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x01e5, code lost:
    
        if (r2 == null) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x01f9, code lost:
    
        r0 = new java.text.ParseException(kotlin.C03K.A0E("Failed to parse date [", r3, "]: ", r2), r8.getIndex());
        r0.initCause(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x020d, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x01ed, code lost:
    
        r2 = kotlin.C03K.A0C("(", kotlin.AnonymousClass001.A0U(r4), ")");
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x01d9, code lost:
    
        r3 = kotlin.C03K.A06("\"", r9, '\"');
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x002e, code lost:
    
        r8 = new java.text.ParsePosition(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0034, code lost:
    
        r0 = r8.getIndex();
        r2 = r0 + 4;
        r11 = kotlin.C0Bl.A00(r9, r0, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0044, code lost:
    
        if (kotlin.C0Bl.A01(r9, '-', r2) == false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0046, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0048, code lost:
    
        r1 = r2 + 2;
        r10 = kotlin.C0Bl.A00(r9, r2, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0052, code lost:
    
        if (kotlin.C0Bl.A01(r9, '-', r1) == false) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0054, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0056, code lost:
    
        r16 = r1 + 2;
        r7 = kotlin.C0Bl.A00(r9, r1, r16);
        r2 = kotlin.C0Bl.A01(r9, 'T', r16);
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0065, code lost:
    
        if (r2 != false) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x006b, code lost:
    
        if (r9.length() > r16) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x006d, code lost:
    
        r1 = new java.util.GregorianCalendar(r11, r10 - 1, r7);
        r8.setIndex(r16);
        r0 = r1.getTime();
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0081, code lost:
    
        if (r2 == false) goto L62;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0083, code lost:
    
        r0 = r16 + 1;
        r14 = r0 + 2;
        r18 = kotlin.C0Bl.A00(r9, r0, r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0091, code lost:
    
        if (kotlin.C0Bl.A01(r9, ':', r14) == false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0093, code lost:
    
        r14 = r14 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0095, code lost:
    
        r2 = r14 + 2;
        r17 = kotlin.C0Bl.A00(r9, r14, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x009f, code lost:
    
        if (kotlin.C0Bl.A01(r9, ':', r2) == false) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00a1, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00a3, code lost:
    
        r1 = r9.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00a7, code lost:
    
        if (r1 <= r2) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00a9, code lost:
    
        r0 = r9.charAt(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00ad, code lost:
    
        if (r0 == 'Z') goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00af, code lost:
    
        if (r0 == '+') goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00b1, code lost:
    
        if (r0 == '-') goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00b3, code lost:
    
        r16 = r2 + 2;
        r2 = kotlin.C0Bl.A00(r9, r2, r16);
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00bd, code lost:
    
        if (r2 <= 59) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00c1, code lost:
    
        if (r2 >= 63) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00c3, code lost:
    
        r2 = 59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00cd, code lost:
    
        if (kotlin.C0Bl.A01(r9, '.', r16) == false) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00cf, code lost:
    
        r14 = r16 + 1;
        r16 = r14 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00d3, code lost:
    
        r0 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00d5, code lost:
    
        if (r0 >= r1) goto L118;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00d7, code lost:
    
        r15 = r9.charAt(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00dd, code lost:
    
        if (r15 < '0') goto L119;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00e1, code lost:
    
        if (r15 > '9') goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00e3, code lost:
    
        r16 = r16 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00e8, code lost:
    
        r0 = java.lang.Math.min(r16, r14 + 3);
        r1 = kotlin.C0Bl.A00(r9, r14, r0);
        r0 = r0 - r14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00f5, code lost:
    
        if (r0 == 1) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00f7, code lost:
    
        if (r0 != 2) goto L64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00f9, code lost:
    
        r1 = r1 * 10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x010b, code lost:
    
        r0 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0111, code lost:
    
        if (r9.length() <= r0) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0113, code lost:
    
        r14 = r9.charAt(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0118, code lost:
    
        if (r14 != 'Z') goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x011a, code lost:
    
        r5 = kotlin.C0Bl.A00;
        r16 = r16 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x011e, code lost:
    
        r4 = new java.util.GregorianCalendar(r5);
        r4.setLenient(false);
        r4.set(1, r11);
        r4.set(2, r10 - 1);
        r4.set(5, r7);
        r4.set(11, r18);
        r4.set(12, r17);
        r4.set(13, r2);
        r4.set(14, r1);
        r8.setIndex(r16);
        r0 = r4.getTime();
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0152, code lost:
    
        if (r14 == '+') goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0154, code lost:
    
        if (r14 == '-') goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x01cc, code lost:
    
        throw new java.lang.IndexOutOfBoundsException(kotlin.C03K.A07("Invalid time zone indicator '", "'", r14));
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0157, code lost:
    
        r4 = r9.substring(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x015f, code lost:
    
        if (r4.length() >= 5) goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x0161, code lost:
    
        r4 = kotlin.AnonymousClass001.A0Z("00", kotlin.AnonymousClass001.A0i(r4));
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x016b, code lost:
    
        r16 = r16 + r4.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0177, code lost:
    
        if ("+0000".equals(r4) != false) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x017f, code lost:
    
        if ("+00:00".equals(r4) != false) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x0181, code lost:
    
        r4 = kotlin.AnonymousClass001.A0Z(r4, kotlin.AnonymousClass001.A0i(com.oculus.graphql.oculus.calls.TimezoneIDEnum.GMT));
        r5 = java.util.TimeZone.getTimeZone(r4);
        r14 = r5.getID();
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x0197, code lost:
    
        if (r14.equals(r4) != false) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x01a5, code lost:
    
        if (r14.replace(":", "").equals(r4) != false) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x01b8, code lost:
    
        throw new java.lang.IndexOutOfBoundsException(kotlin.C03K.A0E("Mismatching time zone indicator: ", r4, " given, resolves to ", r5.getID()));
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x01b9, code lost:
    
        r5 = kotlin.C0Bl.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x01d3, code lost:
    
        throw kotlin.AnonymousClass001.A0M("No time zone indicator");
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x00fc, code lost:
    
        r1 = r1 * 100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x00e6, code lost:
    
        r16 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x00ff, code lost:
    
        r1 = 0;
     */
    @Override // kotlin.C07z
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.util.Date A03(kotlin.C0C5 r21) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 536
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04500nC.A03(X.0C5):java.lang.Object");
    }
}
