package com.oculus.fitnesstracker;

import X.C000200j;
import X.C06910gm;
import java.text.SimpleDateFormat;
import java.time.ZoneId;
import java.time.ZonedDateTime;
import java.time.format.DateTimeFormatter;
import java.util.Calendar;

/* loaded from: classes2.dex */
public final class FitnessDateUtils {
    public static final String MIDNIGHT_TIME = "00:00:00";
    public static final int sFirstDayOfWeek = Calendar.getInstance().getFirstDayOfWeek();

    public static long getLocalDateStringToMidnightUnixMs(String str) {
        return ZonedDateTime.parse(C000200j.A0E(str, MIDNIGHT_TIME), DateTimeFormatter.ofPattern("yyyy-MM-ddHH:mm:ss").withZone(ZoneId.systemDefault())).toInstant().toEpochMilli();
    }

    public static int getLocaleLastDayOfWeek() {
        return ((sFirstDayOfWeek - 5) % 7) + 1;
    }

    public static String getDateStringFromMs(long j) {
        Calendar calendar = Calendar.getInstance();
        calendar.setTimeInMillis(j);
        return new SimpleDateFormat("yyyy-MM-dd").format(calendar.getTime());
    }

    public static long getEndOfDayMs(long j) {
        Calendar calendar = Calendar.getInstance();
        if (j > -1) {
            calendar.setTimeInMillis(j);
        }
        C06910gm.A1P(calendar);
        return calendar.getTimeInMillis();
    }

    public static long getFirstDayOfWeekMs(long j) {
        Calendar calendar = Calendar.getInstance();
        if (j > -1) {
            calendar.setTimeInMillis(j);
        }
        calendar.set(11, 0);
        calendar.set(12, 0);
        calendar.set(13, 0);
        calendar.set(14, 0);
        calendar.set(7, sFirstDayOfWeek);
        return calendar.getTimeInMillis();
    }

    public static long getLastDayOfWeekMs(long j) {
        Calendar calendar = Calendar.getInstance();
        if (j > -1) {
            calendar.setTimeInMillis(j);
        }
        C06910gm.A1P(calendar);
        calendar.set(7, ((sFirstDayOfWeek - 5) % 7) + 1);
        return calendar.getTimeInMillis();
    }

    public static int getLocaleFirstDayOfWeek() {
        return sFirstDayOfWeek;
    }

    public static long getStartOfDayMs(long j) {
        Calendar calendar = Calendar.getInstance();
        if (j > -1) {
            calendar.setTimeInMillis(j);
        }
        calendar.set(11, 0);
        calendar.set(12, 0);
        calendar.set(13, 0);
        calendar.set(14, 0);
        return calendar.getTimeInMillis();
    }

    public static long getEndOfDayMs() {
        return getEndOfDayMs(-1L);
    }

    public static long getFirstDayOfWeekMs() {
        return getFirstDayOfWeekMs(-1L);
    }

    public static long getLastDayOfWeekMs() {
        return getLastDayOfWeekMs(-1L);
    }

    public static long getStartOfDayMs() {
        return getStartOfDayMs(-1L);
    }
}
