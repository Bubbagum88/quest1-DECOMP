package com.oculus.panelapp.people.util;

import java.time.Period;
import java.time.ZoneId;
import java.util.Calendar;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\b\n\u0002\u0018\u0002\n\u0002\b\u0002\u001a\u0012\u0010\u0000\u001a\u00020\u0001*\u00020\u00022\u0006\u0010\u0003\u001a\u00020\u0002¨\u0006\u0004"}, d2 = {"getDaysDiff", "", "Ljava/util/Calendar;", "other", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 2, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class CalendarKtxKt {
    public static final int getDaysDiff(@NotNull Calendar calendar, @NotNull Calendar calendar2) {
        C2PO.A0N(calendar, calendar2);
        return Math.abs(Period.between(calendar.getTime().toInstant().atZone(ZoneId.systemDefault()).toLocalDate(), calendar2.getTime().toInstant().atZone(ZoneId.systemDefault()).toLocalDate()).getDays());
    }
}
