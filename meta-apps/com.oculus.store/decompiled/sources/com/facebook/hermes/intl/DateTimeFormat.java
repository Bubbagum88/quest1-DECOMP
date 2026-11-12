package com.facebook.hermes.intl;

import X.AbstractC49972aS;
import X.C06R;
import X.C2Ie;
import X.C49982aT;
import X.C50092af;
import X.EnumC45862Id;
import X.EnumC50022aY;
import X.EnumC50032aZ;
import X.EnumC50042aa;
import X.EnumC50062ac;
import X.EnumC50072ad;
import X.EnumC50102ag;
import X.EnumC50112ah;
import X.EnumC50122ai;
import X.EnumC50132aj;
import X.EnumC50142ak;
import java.util.Arrays;
import java.util.Date;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class DateTimeFormat {
    public String mCalendar;
    public C2Ie mDateStyle;
    public EnumC50142ak mDay;
    public EnumC50072ad mEra;
    public C06R mFormatMatcher;
    public EnumC50132aj mHour;
    public Object mHour12;
    public EnumC50042aa mHourCycle;
    public EnumC50122ai mMinute;
    public EnumC50032aZ mMonth;
    public String mNumberingSystem;
    public C50092af mPlatformDateTimeFormatter = new C50092af();
    public C49982aT mResolvedLocaleObject;
    public C49982aT mResolvedLocaleObjectForResolvedOptions;
    public EnumC50112ah mSecond;
    public EnumC45862Id mTimeStyle;
    public Object mTimeZone;
    public EnumC50022aY mTimeZoneName;
    public EnumC50062ac mWeekDay;
    public EnumC50102ag mYear;
    public boolean useDefaultCalendar;
    public boolean useDefaultNumberSystem;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:108:0x03a0  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x03a3  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x03b8  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x03d1  */
    /* JADX WARN: Removed duplicated region for block: B:144:0x043e  */
    /* JADX WARN: Removed duplicated region for block: B:219:0x053e  */
    /* JADX WARN: Removed duplicated region for block: B:224:0x054d  */
    /* JADX WARN: Removed duplicated region for block: B:229:0x055d  */
    /* JADX WARN: Removed duplicated region for block: B:232:0x0566  */
    /* JADX WARN: Removed duplicated region for block: B:234:0x056c  */
    /* JADX WARN: Removed duplicated region for block: B:235:0x056f  */
    /* JADX WARN: Removed duplicated region for block: B:236:0x0572  */
    /* JADX WARN: Removed duplicated region for block: B:237:0x0575  */
    /* JADX WARN: Removed duplicated region for block: B:238:0x0578  */
    /* JADX WARN: Removed duplicated region for block: B:239:0x057b  */
    /* JADX WARN: Removed duplicated region for block: B:240:0x057e  */
    /* JADX WARN: Removed duplicated region for block: B:241:0x0580 A[PHI: r16
  0x0580: PHI (r16v4 java.lang.String) = 
  (r16v2 java.lang.String)
  (r16v5 java.lang.String)
  (r16v6 java.lang.String)
  (r16v7 java.lang.String)
  (r16v8 java.lang.String)
  (r16v9 java.lang.String)
  (r16v10 java.lang.String)
 binds: [B:228:0x055a, B:240:0x057e, B:239:0x057b, B:238:0x0578, B:237:0x0575, B:236:0x0572, B:235:0x056f] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:256:0x05b1  */
    /* JADX WARN: Removed duplicated region for block: B:284:0x062c  */
    /* JADX WARN: Removed duplicated region for block: B:307:0x0672  */
    /* JADX WARN: Removed duplicated region for block: B:310:0x0682  */
    /* JADX WARN: Removed duplicated region for block: B:314:0x06a5  */
    /* JADX WARN: Removed duplicated region for block: B:315:0x06a7  */
    /* JADX WARN: Removed duplicated region for block: B:316:0x06ae  */
    /* JADX WARN: Removed duplicated region for block: B:328:0x06ef  */
    /* JADX WARN: Removed duplicated region for block: B:331:0x06f9  */
    /* JADX WARN: Removed duplicated region for block: B:335:0x0709  */
    /* JADX WARN: Removed duplicated region for block: B:340:0x06c0 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:366:? A[ADDED_TO_REGION, RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0170  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0186  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x02c0  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x02c6  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x02fb  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0319  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x031e  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x033c A[Catch: ClassCastException -> 0x0398, TryCatch #1 {ClassCastException -> 0x0398, blocks: (B:77:0x0320, B:78:0x0336, B:80:0x033c, B:93:0x035f, B:94:0x0361, B:92:0x0357, B:95:0x0364, B:97:0x0374, B:98:0x0377, B:100:0x0383, B:101:0x0386, B:103:0x0392, B:104:0x0395), top: B:342:0x0320 }] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0374 A[Catch: ClassCastException -> 0x0398, TryCatch #1 {ClassCastException -> 0x0398, blocks: (B:77:0x0320, B:78:0x0336, B:80:0x033c, B:93:0x035f, B:94:0x0361, B:92:0x0357, B:95:0x0364, B:97:0x0374, B:98:0x0377, B:100:0x0383, B:101:0x0386, B:103:0x0392, B:104:0x0395), top: B:342:0x0320 }] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0377 A[Catch: ClassCastException -> 0x0398, TryCatch #1 {ClassCastException -> 0x0398, blocks: (B:77:0x0320, B:78:0x0336, B:80:0x033c, B:93:0x035f, B:94:0x0361, B:92:0x0357, B:95:0x0364, B:97:0x0374, B:98:0x0377, B:100:0x0383, B:101:0x0386, B:103:0x0392, B:104:0x0395), top: B:342:0x0320 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DateTimeFormat(java.util.List<java.lang.String> r41, java.util.Map<java.lang.String, java.lang.Object> r42) throws X.C38591rr {
        /*
            Method dump skipped, instructions count: 1888
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.DateTimeFormat.<init>(java.util.List, java.util.Map):void");
    }

    public static List<String> supportedLocalesOf(List<String> list, Map<String, Object> map) {
        return Arrays.asList(AbstractC49972aS.A03(map, list));
    }

    public String format(double d) {
        return this.mPlatformDateTimeFormatter.A00.format(new Date((long) d));
    }

    /* JADX WARN: Removed duplicated region for block: B:50:0x00c5  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.List<java.util.Map<java.lang.String, java.lang.String>> formatToParts(double r8) throws java.lang.NumberFormatException {
        /*
            r7 = this;
            java.util.ArrayList r3 = X.AnonymousClass000.A0t()
            X.2af r0 = r7.mPlatformDateTimeFormatter
            android.icu.text.DateFormat r1 = r0.A00
            java.lang.Double r0 = java.lang.Double.valueOf(r8)
            java.text.AttributedCharacterIterator r6 = r1.formatToCharacterIterator(r0)
            java.lang.StringBuilder r2 = X.AnonymousClass000.A0l()
            char r1 = r6.first()
        L18:
            r0 = 65535(0xffff, float:9.1834E-41)
            if (r1 == r0) goto Lc8
            r2.append(r1)
            int r0 = r6.getIndex()
            int r1 = r0 + 1
            int r0 = r6.getRunLimit()
            if (r1 != r0) goto L61
            java.util.Map r0 = r6.getAttributes()
            java.util.Iterator r1 = X.AnonymousClass002.A12(r0)
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto Lc5
            java.lang.Object r1 = r1.next()
            java.lang.String r4 = r2.toString()
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.DAY_OF_WEEK
            if (r1 != r0) goto L66
            java.lang.String r5 = "weekday"
        L48:
            java.lang.String r4 = r2.toString()
            r0 = 0
            r2.setLength(r0)
            java.util.HashMap r1 = X.AnonymousClass000.A0w()
            java.lang.String r0 = "type"
            r1.put(r0, r5)
            java.lang.String r0 = "value"
            r1.put(r0, r4)
            r3.add(r1)
        L61:
            char r1 = r6.next()
            goto L18
        L66:
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.ERA
            if (r1 != r0) goto L6d
            java.lang.String r5 = "era"
            goto L48
        L6d:
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.YEAR
            if (r1 != r0) goto L7a
            java.lang.Double.parseDouble(r4)     // Catch: java.lang.NumberFormatException -> L77
            java.lang.String r5 = "year"
            goto L48
        L77:
            java.lang.String r5 = "yearName"
            goto L48
        L7a:
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.MONTH
            if (r1 != r0) goto L81
            java.lang.String r5 = "month"
            goto L48
        L81:
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.DAY_OF_MONTH
            if (r1 != r0) goto L88
            java.lang.String r5 = "day"
            goto L48
        L88:
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.HOUR0
            java.lang.String r5 = "hour"
            if (r1 == r0) goto L48
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.HOUR1
            if (r1 == r0) goto L48
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.HOUR_OF_DAY0
            if (r1 == r0) goto L48
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.HOUR_OF_DAY1
            if (r1 == r0) goto L48
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.MINUTE
            if (r1 != r0) goto La1
            java.lang.String r5 = "minute"
            goto L48
        La1:
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.SECOND
            if (r1 != r0) goto La8
            java.lang.String r5 = "second"
            goto L48
        La8:
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.TIME_ZONE
            if (r1 != r0) goto Laf
            java.lang.String r5 = "timeZoneName"
            goto L48
        Laf:
            android.icu.text.DateFormat$Field r0 = android.icu.text.DateFormat.Field.AM_PM
            if (r1 != r0) goto Lb6
            java.lang.String r5 = "dayPeriod"
            goto L48
        Lb6:
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "android.icu.text.DateFormat$Field(related year)"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lc5
            java.lang.String r5 = "relatedYear"
            goto L48
        Lc5:
            java.lang.String r5 = "literal"
            goto L48
        Lc8:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.DateTimeFormat.formatToParts(double):java.util.List");
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0045  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.Map<java.lang.String, java.lang.Object> resolvedOptions() {
        /*
            r5 = this;
            java.util.LinkedHashMap r2 = X.AnonymousClass000.A0y()
            X.2aT r0 = r5.mResolvedLocaleObjectForResolvedOptions
            X.C49982aT.A00(r0)
            android.icu.util.ULocale r0 = r0.A01
            java.lang.String r1 = r0.toLanguageTag()
            java.lang.String r0 = "locale"
            r2.put(r0, r1)
            java.lang.String r1 = "numberingSystem"
            java.lang.String r0 = r5.mNumberingSystem
            r2.put(r1, r0)
            java.lang.String r1 = "calendar"
            java.lang.String r0 = r5.mCalendar
            r2.put(r1, r0)
            java.lang.String r1 = "timeZone"
            java.lang.Object r0 = r5.mTimeZone
            r2.put(r1, r0)
            X.2aa r1 = r5.mHourCycle
            X.2aa r0 = X.EnumC50042aa.UNDEFINED
            if (r1 == r0) goto L49
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "hourCycle"
            r2.put(r0, r1)
            X.2aa r4 = r5.mHourCycle
            X.2aa r0 = X.EnumC50042aa.H11
            java.lang.String r3 = "hour12"
            if (r4 == r0) goto L45
            X.2aa r1 = X.EnumC50042aa.H12
            r0 = 0
            if (r4 != r1) goto L46
        L45:
            r0 = 1
        L46:
            X.AnonymousClass001.A1F(r3, r2, r0)
        L49:
            X.2ac r1 = r5.mWeekDay
            X.2ac r0 = X.EnumC50062ac.UNDEFINED
            if (r1 == r0) goto L58
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "weekday"
            r2.put(r0, r1)
        L58:
            X.2ad r1 = r5.mEra
            X.2ad r0 = X.EnumC50072ad.UNDEFINED
            if (r1 == r0) goto L67
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "era"
            r2.put(r0, r1)
        L67:
            X.2ag r1 = r5.mYear
            X.2ag r0 = X.EnumC50102ag.UNDEFINED
            if (r1 == r0) goto L76
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "year"
            r2.put(r0, r1)
        L76:
            X.2aZ r1 = r5.mMonth
            X.2aZ r0 = X.EnumC50032aZ.UNDEFINED
            if (r1 == r0) goto L85
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "month"
            r2.put(r0, r1)
        L85:
            X.2ak r1 = r5.mDay
            X.2ak r0 = X.EnumC50142ak.UNDEFINED
            if (r1 == r0) goto L94
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "day"
            r2.put(r0, r1)
        L94:
            X.2aj r1 = r5.mHour
            X.2aj r0 = X.EnumC50132aj.UNDEFINED
            if (r1 == r0) goto La3
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "hour"
            r2.put(r0, r1)
        La3:
            X.2ai r1 = r5.mMinute
            X.2ai r0 = X.EnumC50122ai.UNDEFINED
            if (r1 == r0) goto Lb2
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "minute"
            r2.put(r0, r1)
        Lb2:
            X.2ah r1 = r5.mSecond
            X.2ah r0 = X.EnumC50112ah.UNDEFINED
            if (r1 == r0) goto Lc1
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "second"
            r2.put(r0, r1)
        Lc1:
            X.2aY r1 = r5.mTimeZoneName
            X.2aY r0 = X.EnumC50022aY.UNDEFINED
            if (r1 == r0) goto Ld0
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "timeZoneName"
            r2.put(r0, r1)
        Ld0:
            X.2Ie r1 = r5.mDateStyle
            X.2Ie r0 = X.C2Ie.UNDEFINED
            if (r1 == r0) goto Ldf
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "dateStyle"
            r2.put(r0, r1)
        Ldf:
            X.2Id r1 = r5.mTimeStyle
            X.2Id r0 = X.EnumC45862Id.UNDEFINED
            if (r1 == r0) goto Lee
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "timeStyle"
            r2.put(r0, r1)
        Lee:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.DateTimeFormat.resolvedOptions():java.util.Map");
    }
}
