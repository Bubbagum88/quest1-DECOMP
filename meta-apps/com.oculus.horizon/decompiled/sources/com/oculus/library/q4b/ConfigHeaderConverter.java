package com.oculus.library.q4b;

import androidx.room.TypeConverter;
import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C00A;
import kotlin.C00B;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0E3;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0016\u0010\u0003\u001a\u00020\u00042\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006H\u0007J\u0016\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\u0006\u0010\t\u001a\u00020\u0004H\u0007¨\u0006\n"}, d2 = {"Lcom/oculus/library/q4b/ConfigHeaderConverter;", "", "()V", "fromHeaders", "", "list", "", "Lcom/oculus/library/q4b/Q4BConfigHeader;", "toHeaders", "str", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class ConfigHeaderConverter {
    @TypeConverter
    @NotNull
    public static final List<Q4BConfigHeader> A00(@NotNull String str) {
        C03900dT.A01(0, str);
        if (C00B.A08(str)) {
            return C0E3.A00;
        }
        List listA06 = C00A.A06(str, new String[]{Q4BAppDatabaseKt.headerSeparator});
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (Object obj : listA06) {
            String str2 = (String) obj;
            String str3 = Q4BAppDatabaseKt.keyValueSeparator;
            C03900dT.A01(0, str2);
            C03900dT.A01(1, str3);
            if (C00A.A02(str2, str3, 0) >= 0) {
                arrayListA0j.add(obj);
            }
        }
        ArrayList arrayListA0q = C08520qb.A0q(arrayListA0j);
        Iterator it = arrayListA0j.iterator();
        while (it.hasNext()) {
            List listA062 = C00A.A06(AnonymousClass000.A0Z(it), new String[]{Q4BAppDatabaseKt.keyValueSeparator});
            arrayListA0q.add(new Q4BConfigHeader(C08530qc.A0o(listA062, 0), C08530qc.A0o(listA062, 1)));
        }
        return arrayListA0q;
    }
}
