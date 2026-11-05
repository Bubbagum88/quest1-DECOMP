package com.google.gson.internal.bind;

import java.io.IOException;
import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Date;
import java.util.List;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.C002303d;
import kotlin.C003303x;
import kotlin.C03Y;
import kotlin.C06Z;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public final class DateTypeAdapter extends C08j<Date> {
    public static final InterfaceC008408b A01 = new InterfaceC008408b() { // from class: com.google.gson.internal.bind.DateTypeAdapter.1
        @Override // kotlin.InterfaceC008408b
        public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
            if (c002303d.rawType == Date.class) {
                return new DateTypeAdapter();
            }
            return null;
        }
    };
    public final List<DateFormat> A00;

    @Override // kotlin.C08j
    public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Date date) throws IOException {
        Date date2 = date;
        synchronized (this) {
            if (date2 == null) {
                c03y.A09();
            } else {
                c03y.A0E(this.A00.get(0).format(date2));
            }
        }
    }

    public DateTypeAdapter() {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        this.A00 = arrayListA0j;
        Locale locale = Locale.US;
        arrayListA0j.add(DateFormat.getDateTimeInstance(2, 2, locale));
        if (!Locale.getDefault().equals(locale)) {
            this.A00.add(DateFormat.getDateTimeInstance(2, 2));
        }
        if (C06Z.A00 >= 9) {
            this.A00.add(new SimpleDateFormat(C003303x.A09("MMM d, yyyy", " ", "h:mm:ss a"), locale));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:101:0x01e2, code lost:
    
        r2 = kotlin.C003303x.A09("(", kotlin.AnonymousClass000.A0Q(r4), ")");
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x01ee, code lost:
    
        r0 = new java.text.ParseException(kotlin.C003303x.A0B("Failed to parse date [", r3, "]: ", r2), r11.getIndex());
        r0.initCause(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x0202, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x002e, code lost:
    
        r11 = new java.text.ParsePosition(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0037, code lost:
    
        r0 = r11.getIndex();
        r2 = r0 + 4;
        r17 = kotlin.C03m.A00(r12, r0, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0047, code lost:
    
        if (kotlin.C03m.A01(r12, '-', r2) == false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0049, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x004b, code lost:
    
        r1 = r2 + 2;
        r10 = kotlin.C03m.A00(r12, r2, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0055, code lost:
    
        if (kotlin.C03m.A01(r12, '-', r1) == false) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0057, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0059, code lost:
    
        r3 = r1 + 2;
        r9 = kotlin.C03m.A00(r12, r1, r3);
        r1 = kotlin.C03m.A01(r12, 'T', r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0066, code lost:
    
        if (r1 != false) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x006c, code lost:
    
        if (r12.length() > r3) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x006e, code lost:
    
        r1 = new java.util.GregorianCalendar(r17, r10 - 1, r9);
        r11.setIndex(r3);
        r0 = r1.getTime();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0084, code lost:
    
        if (r1 == false) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0086, code lost:
    
        r0 = r3 + 1;
        r2 = r0 + 2;
        r6 = kotlin.C03m.A00(r12, r0, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0094, code lost:
    
        if (kotlin.C03m.A01(r12, ':', r2) == false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0096, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0098, code lost:
    
        r3 = r2 + 2;
        r5 = kotlin.C03m.A00(r12, r2, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x00a2, code lost:
    
        if (kotlin.C03m.A01(r12, ':', r3) == false) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x00a4, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x00a6, code lost:
    
        r16 = r12.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x00ac, code lost:
    
        if (r16 <= r3) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x00ae, code lost:
    
        r0 = r12.charAt(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x00b2, code lost:
    
        if (r0 == 'Z') goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00b4, code lost:
    
        if (r0 == '+') goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x00b6, code lost:
    
        if (r0 == '-') goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00b8, code lost:
    
        r1 = r3 + 2;
        r4 = kotlin.C03m.A00(r12, r3, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00c0, code lost:
    
        if (r4 <= 59) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00c4, code lost:
    
        if (r4 >= 63) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00c6, code lost:
    
        r4 = 59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00ce, code lost:
    
        if (kotlin.C03m.A01(r12, '.', r1) == false) goto L62;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00d0, code lost:
    
        r1 = r1 + 1;
        r3 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00d6, code lost:
    
        if (r3 >= r16) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00d8, code lost:
    
        r2 = r12.charAt(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00de, code lost:
    
        if (r2 < '0') goto L118;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00e2, code lost:
    
        if (r2 > '9') goto L119;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00e4, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00e7, code lost:
    
        r3 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00e8, code lost:
    
        r0 = java.lang.Math.min(r3, r1 + 3);
        r2 = kotlin.C03m.A00(r12, r1, r0);
        r0 = r0 - r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00f3, code lost:
    
        if (r0 == 1) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00f5, code lost:
    
        if (r0 != 2) goto L64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00f7, code lost:
    
        r2 = r2 * 10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00fa, code lost:
    
        r2 = r2 * 100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00fd, code lost:
    
        r6 = 0;
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00ff, code lost:
    
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x0101, code lost:
    
        r3 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x0102, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x0107, code lost:
    
        if (r12.length() <= r3) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x0109, code lost:
    
        r0 = r12.charAt(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x010e, code lost:
    
        if (r0 != 'Z') goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x0110, code lost:
    
        r16 = kotlin.C03m.A00;
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0114, code lost:
    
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
        r0 = r13.getTime();
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0148, code lost:
    
        if (r0 == '+') goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x014a, code lost:
    
        if (r0 == '-') goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x014d, code lost:
    
        r13 = r12.substring(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0155, code lost:
    
        if (r13.length() >= 5) goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0157, code lost:
    
        r13 = kotlin.AnonymousClass000.A0U("00", kotlin.AnonymousClass000.A0e(r13));
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0161, code lost:
    
        r3 = r3 + r13.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x016c, code lost:
    
        if ("+0000".equals(r13) != false) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0174, code lost:
    
        if ("+00:00".equals(r13) != false) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0176, code lost:
    
        r13 = kotlin.AnonymousClass000.A0U(r13, kotlin.AnonymousClass000.A0e(com.oculus.graphql.oculus.calls.TimezoneIDEnum.GMT));
        r16 = java.util.TimeZone.getTimeZone(r13);
        r15 = r16.getID();
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x018c, code lost:
    
        if (r15.equals(r13) != false) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x019a, code lost:
    
        if (r15.replace(":", "").equals(r13) != false) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x01ad, code lost:
    
        throw new java.lang.IndexOutOfBoundsException(kotlin.C003303x.A0B("Mismatching time zone indicator: ", r13, " given, resolves to ", r16.getID()));
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x01ae, code lost:
    
        r16 = kotlin.C03m.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x01c1, code lost:
    
        throw new java.lang.IndexOutOfBoundsException(kotlin.C003303x.A04("Invalid time zone indicator '", "'", r0));
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x01c8, code lost:
    
        throw kotlin.AnonymousClass000.A0H("No time zone indicator");
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x01c9, code lost:
    
        r4 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x01ca, code lost:
    
        if (r12 == null) goto L95;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x01cc, code lost:
    
        r3 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x01ce, code lost:
    
        r3 = kotlin.C003303x.A03("\"", r12, '\"');
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x01d6, code lost:
    
        r2 = r4.getMessage();
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x01da, code lost:
    
        if (r2 == null) goto L101;
     */
    @Override // kotlin.C08j
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.util.Date A02(kotlin.C002103b r21) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 525
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.gson.internal.bind.DateTypeAdapter.A02(X.03b):java.lang.Object");
    }
}
