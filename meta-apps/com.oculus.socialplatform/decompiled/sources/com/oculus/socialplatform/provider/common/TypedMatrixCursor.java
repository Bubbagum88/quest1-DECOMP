package com.oculus.socialplatform.provider.common;

import android.annotation.TargetApi;
import android.database.MatrixCursor;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public abstract class TypedMatrixCursor extends MatrixCursor {

    public class StrictRowBuilder {
        public final MatrixCursor.RowBuilder builder;

        public StrictRowBuilder() {
            this.builder = TypedMatrixCursor.super.newRow();
        }

        @TargetApi(19)
        public StrictRowBuilder add(String str, @Nullable Object obj) throws IllegalArgumentException {
            TypedMatrixCursor.this.getColumnIndexOrThrow(str);
            this.builder.add(str, obj);
            return this;
        }
    }

    public TypedMatrixCursor(String[] strArr) {
        super(strArr, 0);
    }

    @Override // android.database.MatrixCursor
    public void addRow(Iterable<?> iterable) {
        throw AnonymousClass001.A0M("Use newRowStrict instead");
    }

    @Override // android.database.MatrixCursor
    public MatrixCursor.RowBuilder newRow() throws IllegalArgumentException {
        throw AnonymousClass001.A0M("Use newRowStrict instead");
    }

    public StrictRowBuilder newRowStrict() {
        return new StrictRowBuilder();
    }

    private MatrixCursor.RowBuilder newRowInternal() {
        return super.newRow();
    }

    public TypedMatrixCursor() {
        super(null);
    }

    @Override // android.database.MatrixCursor
    public void addRow(Object[] objArr) {
        throw AnonymousClass001.A0M("Use newRowStrict instead");
    }
}
