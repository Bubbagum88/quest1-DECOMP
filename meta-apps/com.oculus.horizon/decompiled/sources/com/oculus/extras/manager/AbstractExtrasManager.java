package com.oculus.extras.manager;

import com.oculus.database.supplier.AbstractDatabaseSupplier;

/* loaded from: classes2.dex */
public class AbstractExtrasManager {
    public final AbstractDatabaseSupplier mDatabaseSupplier;
    public final String mIdColumnName;
    public final String mKeyColumnName;
    public final String mTableName;
    public final String mValueColumnName;

    public AbstractExtrasManager(AbstractDatabaseSupplier abstractDatabaseSupplier, String str, String str2, String str3, String str4) {
        this.mDatabaseSupplier = abstractDatabaseSupplier;
        this.mTableName = str;
        this.mIdColumnName = str2;
        this.mKeyColumnName = str3;
        this.mValueColumnName = str4;
    }
}
