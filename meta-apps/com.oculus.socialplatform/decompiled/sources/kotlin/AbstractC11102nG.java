package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2nG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11102nG {
    public final int version;

    public static C08832Mo A01(String str, String str2, int i) {
        return new C08832Mo(str, str2, null, i, 1, true);
    }

    public static HashMap A03(String str, String str2, int i) {
        HashMap hashMap = new HashMap(i);
        hashMap.put(str, new C08832Mo(str, str2, null, 1, 1, true));
        return hashMap;
    }

    public static List A05(String str, String str2, HashSet hashSet, List list) {
        hashSet.add(new C10642lR(str, list, false));
        return Arrays.asList(str2);
    }

    public abstract void createAllTables(C2n3 database);

    public abstract void dropAllTables(C2n3 database);

    public abstract void onCreate(C2n3 database);

    public abstract void onOpen(C2n3 database);

    public abstract void onPostMigrate(C2n3 database);

    public abstract void onPreMigrate(C2n3 database);

    @NonNull
    public abstract C2oq onValidateSchema(@NonNull C2n3 db);

    public static C10662lT A02(String str, String str2) {
        return new C10662lT(str2, "CASCADE", "NO ACTION", Arrays.asList(str), Arrays.asList("_id"));
    }

    public static void A06(String str, HashSet hashSet, List list, boolean z) {
        hashSet.add(new C10642lR(str, list, z));
    }

    public AbstractC11102nG(int version) {
        this.version = version;
    }

    public static HashSet A04(Object obj, Object obj2, HashMap hashMap, int i) {
        hashMap.put(obj, obj2);
        return new HashSet(i);
    }

    @java.lang.Deprecated
    public void validateMigration(C2n3 db) {
        throw C1Gd.A0t("validateMigration is deprecated");
    }
}
