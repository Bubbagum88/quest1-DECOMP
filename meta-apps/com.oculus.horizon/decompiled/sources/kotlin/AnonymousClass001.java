package kotlin;

import android.util.SparseArray;
import java.lang.reflect.Field;
import java.util.HashSet;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import org.json.JSONObject;

/* renamed from: X.001, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass001 {
    public static void A06(SparseArray sparseArray, Object obj, Field field) {
        sparseArray.put(field.getInt(null), obj);
    }

    public static Object[] A08() {
        return new Object[1];
    }

    public static Object A00() {
        return new Object();
    }

    public static RuntimeException A01(String str) {
        return new RuntimeException(str);
    }

    public static HashSet A03() {
        return new HashSet();
    }

    public static NoSuchElementException A04() {
        return new NoSuchElementException();
    }

    public static JSONObject A05() {
        return new JSONObject();
    }

    public static String A02(Map.Entry entry) {
        return (String) entry.getValue();
    }

    public static void A07(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().lock();
    }
}
