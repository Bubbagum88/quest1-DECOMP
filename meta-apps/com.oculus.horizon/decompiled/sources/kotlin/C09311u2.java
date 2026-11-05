package kotlin;

import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import java.text.DateFormat;
import java.text.FieldPosition;
import java.text.ParseException;
import java.text.ParsePosition;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.1u2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09311u2 extends DateFormat {
    public static final C09311u2 A05;
    public static final DateFormat A06;
    public static final DateFormat A07;
    public static final DateFormat A08;
    public static final DateFormat A09;
    public transient DateFormat A00;
    public transient DateFormat A01;
    public transient DateFormat A02;
    public transient DateFormat A03;
    public transient TimeZone A04;
    public static final String[] A0B = {"yyyy-MM-dd'T'HH:mm:ss.SSSZ", "yyyy-MM-dd'T'HH:mm:ss.SSS'Z'", "EEE, dd MMM yyyy HH:mm:ss zzz", "yyyy-MM-dd"};
    public static final TimeZone A0A = TimeZone.getTimeZone(TimezoneIDEnum.GMT);

    static {
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("EEE, dd MMM yyyy HH:mm:ss zzz", Locale.US);
        A09 = simpleDateFormat;
        TimeZone timeZone = A0A;
        simpleDateFormat.setTimeZone(timeZone);
        SimpleDateFormat simpleDateFormat2 = new SimpleDateFormat("yyyy-MM-dd'T'HH:mm:ss.SSSZ");
        A06 = simpleDateFormat2;
        simpleDateFormat2.setTimeZone(timeZone);
        SimpleDateFormat simpleDateFormat3 = new SimpleDateFormat("yyyy-MM-dd'T'HH:mm:ss.SSS'Z'");
        A07 = simpleDateFormat3;
        simpleDateFormat3.setTimeZone(timeZone);
        SimpleDateFormat simpleDateFormat4 = new SimpleDateFormat("yyyy-MM-dd");
        A08 = simpleDateFormat4;
        simpleDateFormat4.setTimeZone(timeZone);
        A05 = new C09311u2();
    }

    public static DateFormat A00(C09311u2 c09311u2, DateFormat dateFormat) {
        TimeZone timeZone = c09311u2.A04;
        DateFormat dateFormat2 = (DateFormat) dateFormat.clone();
        if (timeZone != null) {
            dateFormat2.setTimeZone(timeZone);
        }
        return dateFormat2;
    }

    @Override // java.text.DateFormat, java.text.Format
    public final /* bridge */ /* synthetic */ Object clone() {
        return new C09311u2();
    }

    @Override // java.text.DateFormat
    public final StringBuffer format(Date date, StringBuffer stringBuffer, FieldPosition fieldPosition) {
        DateFormat dateFormatA00 = this.A00;
        if (dateFormatA00 == null) {
            dateFormatA00 = A00(this, A06);
            this.A00 = dateFormatA00;
        }
        return dateFormatA00.format(date, stringBuffer, fieldPosition);
    }

    @Override // java.text.DateFormat
    public final void setTimeZone(TimeZone timeZone) {
        if (timeZone != this.A04) {
            this.A03 = null;
            this.A00 = null;
            this.A01 = null;
            this.A02 = null;
            this.A04 = timeZone;
        }
    }

    public C09311u2(TimeZone timeZone) {
        this.A04 = timeZone;
    }

    /* JADX WARN: Code restructure failed: missing block: B:78:0x0142, code lost:
    
        if (r1 < 0) goto L79;
     */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00b7  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00c8  */
    @Override // java.text.DateFormat
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.Date parse(java.lang.String r9, java.text.ParsePosition r10) {
        /*
            Method dump skipped, instructions count: 339
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09311u2.parse(java.lang.String, java.text.ParsePosition):java.util.Date");
    }

    public C09311u2() {
    }

    @Override // java.text.DateFormat
    public final Date parse(String str) throws ParseException {
        String strTrim = str.trim();
        ParsePosition parsePosition = new ParsePosition(0);
        Date date = parse(strTrim, parsePosition);
        if (date != null) {
            return date;
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        for (String str2 : A0B) {
            if (sbA0b.length() > 0) {
                sbA0b.append("\", \"");
            } else {
                sbA0b.append('\"');
            }
            sbA0b.append(str2);
        }
        sbA0b.append('\"');
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = strTrim;
        objArrA1Z[1] = sbA0b.toString();
        throw new ParseException(String.format("Can not parse date \"%s\": not compatible with any of standard forms (%s)", objArrA1Z), parsePosition.getErrorIndex());
    }
}
