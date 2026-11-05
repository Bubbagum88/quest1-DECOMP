package com.google.gson.internal.bind;

import java.io.IOException;
import java.sql.Time;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;
import kotlin.AnonymousClass004;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C01900Hl;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public final class TimeTypeAdapter extends C08j<Time> {
    public static final InterfaceC008408b A01 = new InterfaceC008408b() { // from class: com.google.gson.internal.bind.TimeTypeAdapter.1
        @Override // kotlin.InterfaceC008408b
        public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
            if (c002303d.rawType == Time.class) {
                return new TimeTypeAdapter();
            }
            return null;
        }
    };
    public final DateFormat A00 = new SimpleDateFormat("hh:mm:ss a");

    @Override // kotlin.C08j
    public final /* bridge */ /* synthetic */ Time A02(C002103b c002103b) throws IOException {
        Time time;
        synchronized (this) {
            if (c002103b.A0F() == AnonymousClass004.A0D) {
                c002103b.A0O();
                time = null;
            } else {
                try {
                    time = new Time(this.A00.parse(c002103b.A0I()).getTime());
                } catch (ParseException e) {
                    throw new C01900Hl(e);
                }
            }
        }
        return time;
    }

    @Override // kotlin.C08j
    public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Time time) throws IOException {
        Time time2 = time;
        synchronized (this) {
            c03y.A0E(time2 == null ? null : this.A00.format((Date) time2));
        }
    }
}
