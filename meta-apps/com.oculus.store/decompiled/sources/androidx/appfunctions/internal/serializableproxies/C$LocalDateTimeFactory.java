package androidx.appfunctions.internal.serializableproxies;

import X.AnonymousClass000;
import X.C12060fs;
import X.C1R5;
import X.C1RO;
import X.C1RQ;
import X.C1Rt;
import java.time.LocalDateTime;

/* renamed from: androidx.appfunctions.internal.serializableproxies.$LocalDateTimeFactory, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$LocalDateTimeFactory implements C1Rt<LocalDateTime> {
    @Override // X.C1Rt
    public LocalDateTime fromAppFunctionData(C1RO c1ro) {
        C12060fs.A0P(c1ro, 0);
        C1RO c1roA01 = C1R5.A01(c1ro, "java.time.LocalDateTime");
        Integer numA09 = c1roA01.A09("year");
        if (numA09 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        int iIntValue = numA09.intValue();
        Integer numA092 = c1roA01.A09("month");
        if (numA092 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        int iIntValue2 = numA092.intValue();
        Integer numA093 = c1roA01.A09("dayOfMonth");
        if (numA093 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        int iIntValue3 = numA093.intValue();
        Integer numA094 = c1roA01.A09("hour");
        if (numA094 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        int iIntValue4 = numA094.intValue();
        Integer numA095 = c1roA01.A09("minute");
        if (numA095 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        int iIntValue5 = numA095.intValue();
        Integer numA096 = c1roA01.A09("second");
        if (numA096 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        int iIntValue6 = numA096.intValue();
        Integer numA097 = c1roA01.A09("nanoOfSecond");
        if (numA097 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        LocalDateTime localDateTimeOf = LocalDateTime.of(iIntValue, iIntValue2, iIntValue3, iIntValue4, iIntValue5, iIntValue6, numA097.intValue());
        C12060fs.A0L(localDateTimeOf);
        return localDateTimeOf;
    }

    public /* synthetic */ C1RQ getAppFunctionDataBuilder(String str) {
        return C1R5.A00(str);
    }

    public /* synthetic */ C1RO getAppFunctionDataWithSpec(C1RO c1ro, String str) {
        return C1R5.A01(c1ro, str);
    }

    @Override // X.C1Rt
    public C1RO toAppFunctionData(LocalDateTime localDateTime) {
        C12060fs.A0P(localDateTime, 0);
        int year = localDateTime.getYear();
        int monthValue = localDateTime.getMonthValue();
        int dayOfMonth = localDateTime.getDayOfMonth();
        int hour = localDateTime.getHour();
        int minute = localDateTime.getMinute();
        int second = localDateTime.getSecond();
        int nano = localDateTime.getNano();
        C1RQ c1rqA00 = C1R5.A00("java.time.LocalDateTime");
        c1rqA00.A04("year", year);
        c1rqA00.A04("month", monthValue);
        c1rqA00.A04("dayOfMonth", dayOfMonth);
        c1rqA00.A04("hour", hour);
        c1rqA00.A04("minute", minute);
        c1rqA00.A04("second", second);
        c1rqA00.A04("nanoOfSecond", nano);
        return c1rqA00.A00();
    }
}
