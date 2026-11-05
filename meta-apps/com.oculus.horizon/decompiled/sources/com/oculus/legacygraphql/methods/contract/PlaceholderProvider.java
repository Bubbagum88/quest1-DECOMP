package com.oculus.legacygraphql.methods.contract;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.database.Cursor;
import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.annotations.OkToExtend;
import kotlin.AnonymousClass001;

@OkToExtend
/* loaded from: classes2.dex */
public class PlaceholderProvider extends ContentProvider {
    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        return true;
    }

    @Override // android.content.ContentProvider
    public final int delete(Uri uri, @Nullable String str, @Nullable String[] strArr) {
        throw AnonymousClass001.A01("Not allowed");
    }

    @Override // android.content.ContentProvider
    public final String getType(Uri uri) {
        throw AnonymousClass001.A01("Not allowed");
    }

    @Override // android.content.ContentProvider
    public final Uri insert(Uri uri, @Nullable ContentValues contentValues) {
        throw AnonymousClass001.A01("Not allowed");
    }

    @Override // android.content.ContentProvider
    public final Cursor query(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        throw AnonymousClass001.A01("Not allowed");
    }

    @Override // android.content.ContentProvider
    public final int update(Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        throw AnonymousClass001.A01("Not allowed");
    }
}
