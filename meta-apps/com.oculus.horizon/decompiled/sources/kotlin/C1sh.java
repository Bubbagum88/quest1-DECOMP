package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1sh, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1sh<E> {
    E get(long j);

    int indexOfKey(long j);

    void put(long j, @Nullable E e);

    void remove(long j);

    void removeAt(int i);

    void setValueAt(int i, @Nullable E e);

    E valueAt(int i);
}
