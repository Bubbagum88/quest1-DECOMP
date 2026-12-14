package com.facebook.crudolib.params;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class ParamsCollectionArray extends ParamsCollection {
    public final ArrayList<Object> mItems;

    @Nullable
    public abstract Object get(int i);

    public abstract int size();
}
