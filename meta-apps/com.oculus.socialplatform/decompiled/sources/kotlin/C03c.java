package kotlin;

import androidx.annotation.Nullable;
import java.lang.reflect.Array;
import java.util.Map;

/* renamed from: X.03c, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C03c<K, V> {

    /* JADX WARN: Incorrect inner types in field signature: LX/03c<TK;TV;>.EntrySet; */
    @Nullable
    public C03Y A00;

    /* JADX WARN: Incorrect inner types in field signature: LX/03c<TK;TV;>.KeySet; */
    @Nullable
    public C03Z A01;

    /* JADX WARN: Incorrect inner types in field signature: LX/03c<TK;TV;>.ValuesCollection; */
    @Nullable
    public C03b A02;

    public abstract int A00();

    public abstract int A01(Object obj);

    public abstract int A02(Object obj);

    public abstract Object A03(int i, int i2);

    public abstract V A04(int i, V v);

    public abstract Map<K, V> A05();

    public abstract void A06();

    public abstract void A07(int i);

    public abstract void A08(K k, V v);

    public final <T> T[] A09(T[] tArr, int i) {
        int A00 = A00();
        if (tArr.length < A00) {
            tArr = (T[]) ((Object[]) Array.newInstance(tArr.getClass().getComponentType(), A00));
        }
        for (int i2 = 0; i2 < A00; i2++) {
            tArr[i2] = A03(i2, i);
        }
        if (tArr.length > A00) {
            tArr[A00] = null;
        }
        return tArr;
    }
}
