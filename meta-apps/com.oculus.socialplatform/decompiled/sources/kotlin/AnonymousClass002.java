package kotlin;

import android.os.Bundle;
import java.io.File;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;
import java.util.NoSuchElementException;

/* renamed from: X.002, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass002 {
    public static Object A04(List list) {
        return list.get(0);
    }

    public static Bundle A00() {
        return new Bundle();
    }

    public static File A01(File file, String str) {
        return new File(file, str);
    }

    public static IllegalArgumentException A02() {
        return new IllegalArgumentException();
    }

    public static IllegalStateException A03() {
        return new IllegalStateException();
    }

    public static RuntimeException A05(String str) {
        return new RuntimeException(str);
    }

    public static StringBuilder A06(int i) {
        return new StringBuilder(i);
    }

    public static ArrayList A07(Collection collection) {
        return new ArrayList(collection);
    }

    public static NoSuchElementException A08() {
        return new NoSuchElementException();
    }

    public static void A09(char[] cArr, char[] cArr2, int i, int i2) {
        cArr2[i2] = cArr[i & 15];
    }
}
