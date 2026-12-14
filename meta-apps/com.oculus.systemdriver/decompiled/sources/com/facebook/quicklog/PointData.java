package com.facebook.quicklog;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.PropagatesNullable;
import java.util.Arrays;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PointData {
    private static final int INITIAL_SIZE = 5;
    static final int STRING_TYPE = 1;
    private static final String sLegacyKey = "__key";
    private volatile boolean mLocked;
    private String[] mKeyVals = new String[10];
    private int[] mTypes = new int[5];
    private int mIndex = 0;

    public interface Visitor {
        void visitPointData(String str, @Nullable String str2, @AnnotationType int i);
    }

    public static PointData singleStringOrNull(@PropagatesNullable @Nullable String data) {
        if (data == null) {
            return null;
        }
        return new PointData().addData(sLegacyKey, data).lock();
    }

    public PointData addNullableData(String key, @Nullable String value, @Nullable String defaultIfNull) {
        if (value == null) {
            if (defaultIfNull == null) {
                return this;
            }
            return addData(key, defaultIfNull);
        }
        return addData(key, value);
    }

    public PointData addData(String key, @Nullable String value) {
        addData(key, value, 1);
        return this;
    }

    public PointData lock() {
        this.mLocked = true;
        return this;
    }

    @VisibleForTesting
    public void addData(String key, @Nullable String value, @AnnotationType int type) {
        if (this.mLocked) {
            throw new IllegalStateException("Attempted to modify locked instance of PointData");
        }
        ensureSize();
        int i = this.mIndex;
        int keyIndex = i * 2;
        int valIndex = keyIndex + 1;
        String[] strArr = this.mKeyVals;
        strArr[keyIndex] = key;
        strArr[valIndex] = value;
        this.mTypes[i] = type;
        this.mIndex = i + 1;
    }

    @Nullable
    public String getDataValue(String key) {
        int i = 0;
        while (true) {
            String[] strArr = this.mKeyVals;
            if (i < strArr.length) {
                if (!key.equals(strArr[i])) {
                    i += 2;
                } else {
                    return this.mKeyVals[i + 1];
                }
            } else {
                return null;
            }
        }
    }

    @AnnotationType
    public int getDataType(String key) {
        int i = 0;
        while (true) {
            String[] strArr = this.mKeyVals;
            if (i < strArr.length) {
                if (!key.equals(strArr[i])) {
                    i += 2;
                } else {
                    return this.mTypes[i / 2];
                }
            } else {
                throw new IllegalArgumentException("Can't find key \"" + key + '\"');
            }
        }
    }

    private void ensureSize() {
        int i = this.mIndex;
        int[] iArr = this.mTypes;
        if (i >= iArr.length) {
            int newSize = iArr.length + (iArr.length >> 1);
            this.mTypes = Arrays.copyOf(iArr, newSize);
            this.mKeyVals = (String[]) Arrays.copyOf(this.mKeyVals, newSize * 2);
        }
    }

    public void ensureLocked() {
        if (!this.mLocked) {
            throw new IllegalStateException("PointData should be locked before passing to the storage");
        }
    }

    public void acceptForAll(Visitor visitor) {
        int t = 0;
        int k = 0;
        while (t < this.mIndex) {
            String[] strArr = this.mKeyVals;
            visitor.visitPointData(strArr[k], strArr[k + 1], this.mTypes[t]);
            t++;
            k += 2;
        }
    }

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof PointData)) {
            return false;
        }
        PointData that = (PointData) obj;
        int i = this.mIndex;
        if (i != that.mIndex) {
            return false;
        }
        int keyValsSize = i * 2;
        int typesSize = this.mIndex;
        for (int i2 = 0; i2 < keyValsSize; i2++) {
            Object a = this.mKeyVals[i2];
            Object b = that.mKeyVals[i2];
            if (a == null) {
                if (b != null) {
                    return false;
                }
            } else if (!a.equals(b)) {
                return false;
            }
        }
        for (int i3 = 0; i3 < typesSize; i3++) {
            if (this.mTypes[i3] != that.mTypes[i3]) {
                return false;
            }
        }
        return true;
    }

    public int hashCode() {
        int result = 31;
        int keyValsSize = this.mIndex * 2;
        int typesSize = this.mIndex;
        for (int i = 0; i < keyValsSize; i++) {
            String[] strArr = this.mKeyVals;
            if (strArr[i] != null) {
                result = (result * 31) + strArr[i].hashCode();
            }
        }
        for (int i2 = 0; i2 < typesSize; i2++) {
            result = (result * 31) + this.mTypes[i2];
        }
        return result;
    }

    public String toString() {
        if (this.mIndex == 1 && this.mTypes[0] == 1 && sLegacyKey.equals(this.mKeyVals[0])) {
            return this.mKeyVals[1];
        }
        StringBuilder res = new StringBuilder();
        res.append('{');
        int k = 0;
        for (int t = 0; t < this.mIndex; t++) {
            res.append('\"');
            res.append(this.mKeyVals[k]);
            res.append("\":\"");
            res.append(this.mKeyVals[k + 1]);
            res.append("\",");
            k += 2;
        }
        int k2 = res.length();
        res.replace(k2 - 1, res.length(), "}");
        return res.toString();
    }
}
