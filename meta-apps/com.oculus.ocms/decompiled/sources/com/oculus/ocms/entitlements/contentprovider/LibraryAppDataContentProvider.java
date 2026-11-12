package com.oculus.ocms.entitlements.contentprovider;

import android.content.ContentValues;
import android.database.Cursor;
import android.net.Uri;
import com.oculus.content.OculusFbPermissionsContentProvider;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0011\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J3\u0010\u0003\u001a\u00020\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\b2\u0010\u0010\t\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\b\u0018\u00010\nH\u0014¢\u0006\u0002\u0010\u000bJ\u0014\u0010\f\u001a\u0004\u0018\u00010\b2\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006H\u0014J\u001e\u0010\r\u001a\u0004\u0018\u00010\u00062\b\u0010\u0005\u001a\u0004\u0018\u00010\u00062\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0014JK\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0005\u001a\u00020\u00062\u000e\u0010\u0012\u001a\n\u0012\u0004\u0012\u00020\b\u0018\u00010\n2\b\u0010\u0007\u001a\u0004\u0018\u00010\b2\u000e\u0010\t\u001a\n\u0012\u0004\u0012\u00020\b\u0018\u00010\n2\b\u0010\u0013\u001a\u0004\u0018\u00010\bH\u0014¢\u0006\u0002\u0010\u0014J;\u0010\u0015\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\b\u0010\u000e\u001a\u0004\u0018\u00010\u000f2\b\u0010\u0007\u001a\u0004\u0018\u00010\b2\u0010\u0010\t\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\b\u0018\u00010\nH\u0014¢\u0006\u0002\u0010\u0016J\n\u0010\u0017\u001a\u0004\u0018\u00010\bH\u0014¨\u0006\u0018"}, d2 = {"Lcom/oculus/ocms/entitlements/contentprovider/LibraryAppDataContentProvider;", "Lcom/oculus/content/OculusFbPermissionsContentProvider;", "()V", "doDelete", "", "uri", "Landroid/net/Uri;", "selection", "", "selectionArgs", "", "(Landroid/net/Uri;Ljava/lang/String;[Ljava/lang/String;)I", "doGetType", "doInsert", ConfigStorageCache.VALUES_JSON_KEY, "Landroid/content/ContentValues;", "doQuery", "Landroid/database/Cursor;", "projection", "sortOrder", "(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;", "doUpdate", "(Landroid/net/Uri;Landroid/content/ContentValues;Ljava/lang/String;[Ljava/lang/String;)I", "getFbPermission", "fbandroid.java.com.oculus.ocms.entitlements.contentprovider.contentprovider"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LibraryAppDataContentProvider extends OculusFbPermissionsContentProvider {
    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public String doGetType(@Nullable Uri uri) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public String getFbPermission() {
        return "com.oculus.ocms.fbpermission.LIBRARY_PROVIDER";
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doDelete(@Nullable Uri uri, @Nullable String selection, @Nullable String[] selectionArgs) {
        throw new UnsupportedOperationException("delete not supported");
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Uri doInsert(@Nullable Uri uri, @Nullable ContentValues values) {
        throw new UnsupportedOperationException("insert not supported");
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Cursor doQuery(@NotNull Uri uri, @Nullable String[] projection, @Nullable String selection, @Nullable String[] selectionArgs, @Nullable String sortOrder) {
        throw new UnsupportedOperationException();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doUpdate(@NotNull Uri uri, @Nullable ContentValues values, @Nullable String selection, @Nullable String[] selectionArgs) {
        throw new UnsupportedOperationException();
    }
}
