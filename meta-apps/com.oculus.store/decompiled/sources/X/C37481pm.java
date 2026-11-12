package X;

import java.util.Calendar;
import java.util.Date;
import java.util.GregorianCalendar;
import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.1pm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37481pm implements Comparable {
    public int A04;
    public int A06 = 0;
    public int A03 = 0;
    public int A00 = 0;
    public int A01 = 0;
    public int A02 = 0;
    public int A05 = 0;
    public TimeZone A07 = null;
    public boolean A08 = false;
    public boolean A09 = false;
    public boolean A0A = false;

    public final GregorianCalendar A00() {
        GregorianCalendar gregorianCalendar = (GregorianCalendar) Calendar.getInstance(Locale.US);
        gregorianCalendar.setGregorianChange(new Date(Long.MIN_VALUE));
        if (this.A0A) {
            gregorianCalendar.setTimeZone(this.A07);
        }
        gregorianCalendar.set(1, this.A06);
        gregorianCalendar.set(2, this.A03 - 1);
        gregorianCalendar.set(5, this.A00);
        gregorianCalendar.set(11, this.A01);
        gregorianCalendar.set(12, this.A02);
        gregorianCalendar.set(13, this.A05);
        gregorianCalendar.set(14, this.A04 / 1000000);
        return gregorianCalendar;
    }

    @Override // java.lang.Comparable
    public final int compareTo(Object obj) {
        C37481pm c37481pm = (C37481pm) obj;
        long timeInMillis = A00().getTimeInMillis() - c37481pm.A00().getTimeInMillis();
        if (timeInMillis == 0) {
            timeInMillis = this.A04 - c37481pm.A04;
        }
        return (int) Math.signum(timeInMillis);
    }

    public final String toString() {
        return AbstractC37471pl.A00(this);
    }
}
