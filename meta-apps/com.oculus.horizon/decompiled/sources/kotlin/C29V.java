package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;
import com.facebook.internal.FileLruCache;

@Entity
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.29V, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C29V {

    @Nullable
    @ColumnInfo(name = "long_value")
    public Long A00;

    @NonNull
    @PrimaryKey
    @ColumnInfo(name = FileLruCache.HEADER_CACHEKEY_KEY)
    public String A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C29V) {
            C29V c29v = (C29V) obj;
            if (this.A01.equals(c29v.A01)) {
                Long l = this.A00;
                Long l2 = c29v.A00;
                return l != null ? l.equals(l2) : l2 == null;
            }
        }
        return false;
    }

    public final int hashCode() {
        int iA06 = C08540qd.A06(this.A01);
        Long l = this.A00;
        return iA06 + (l != null ? l.hashCode() : 0);
    }

    public C29V(@NonNull String str, long j) {
        this.A01 = str;
        this.A00 = Long.valueOf(j);
    }
}
