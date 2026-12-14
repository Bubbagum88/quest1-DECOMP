package com.facebook.msys.mci;

import com.facebook.annotations.DoNotRename;
import javax.annotation.Nullable;

@DoNotRename
/* loaded from: classes2.dex */
public interface CQLResultSet {
    boolean getBoolean(int i, int i2);

    int getCount();

    int getInteger(int i, int i2);

    long getLong(int i, int i2);

    @Nullable
    Boolean getNullableBoolean(int i, int i2);

    @Nullable
    Integer getNullableInteger(int i, int i2);

    @Nullable
    Long getNullableLong(int i, int i2);

    @Nullable
    String getString(int i, int i2);
}
