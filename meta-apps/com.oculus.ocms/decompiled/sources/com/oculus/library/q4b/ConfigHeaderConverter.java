package com.oculus.library.q4b;

import androidx.room.TypeConverter;
import com.oculus.ocms.defaultapps.dumper.DefaultAppsDumperPlugin;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass009;
import kotlin.C00A;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0J7;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0016\u0010\u0003\u001a\u00020\u00042\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006H\u0007J\u0016\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\u0006\u0010\t\u001a\u00020\u0004H\u0007¨\u0006\n"}, d2 = {"Lcom/oculus/library/q4b/ConfigHeaderConverter;", "", "()V", "fromHeaders", "", DefaultAppsDumperPlugin.CMD_LIST_APP_IDS, "", "Lcom/oculus/library/q4b/Q4BConfigHeader;", "toHeaders", "str", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ConfigHeaderConverter {
    @TypeConverter
    @NotNull
    public static final List<Q4BConfigHeader> A00(@NotNull String str) {
        C0Z0.A06(str, 0);
        if (C00A.A0A(str)) {
            return C0J7.A00;
        }
        List listA07 = AnonymousClass009.A07(str, new String[]{Q4BAppDatabaseKt.headerSeparator});
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        for (Object obj : listA07) {
            String str2 = (String) obj;
            String str3 = Q4BAppDatabaseKt.keyValueSeparator;
            C0Z0.A06(str2, 0);
            C0Z0.A06(str3, 1);
            if (AnonymousClass009.A01(str2, str3, 0) >= 0) {
                arrayListA0c.add(obj);
            }
        }
        ArrayList arrayListA0y = C04780kz.A0y(arrayListA0c);
        Iterator it = arrayListA0c.iterator();
        while (it.hasNext()) {
            List listA072 = AnonymousClass009.A07(AnonymousClass000.A0T(it), new String[]{Q4BAppDatabaseKt.keyValueSeparator});
            arrayListA0y.add(new Q4BConfigHeader(C04790l0.A0q(listA072, 0), C04790l0.A0q(listA072, 1)));
        }
        return arrayListA0y;
    }
}
