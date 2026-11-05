package com.google.gson.internal.bind;

import java.io.IOException;
import java.sql.Date;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import kotlin.AnonymousClass004;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C01900Hl;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public final class SqlDateTypeAdapter extends C08j<Date> {
    public static final InterfaceC008408b A01 = new InterfaceC008408b() { // from class: com.google.gson.internal.bind.SqlDateTypeAdapter.1
        @Override // kotlin.InterfaceC008408b
        public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
            if (c002303d.rawType == Date.class) {
                return new SqlDateTypeAdapter();
            }
            return null;
        }
    };
    public final DateFormat A00 = new SimpleDateFormat("MMM d, yyyy");

    @Override // kotlin.C08j
    public final /* bridge */ /* synthetic */ Date A02(C002103b c002103b) throws IOException {
        Date date;
        synchronized (this) {
            if (c002103b.A0F() == AnonymousClass004.A0D) {
                c002103b.A0O();
                date = null;
            } else {
                try {
                    date = new Date(this.A00.parse(c002103b.A0I()).getTime());
                } catch (ParseException e) {
                    throw new C01900Hl(e);
                }
            }
        }
        return date;
    }

    @Override // kotlin.C08j
    public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Date date) throws IOException {
        Date date2 = date;
        synchronized (this) {
            c03y.A0E(date2 == null ? null : this.A00.format((java.util.Date) date2));
        }
    }
}
