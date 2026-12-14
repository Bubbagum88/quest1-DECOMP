package com.oculus.messenger.service;

import android.content.ContentValues;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import com.oculus.content.OculusFbPermissionsContentProvider;
import com.oculus.messenger.service.MessengerServiceProviderContract;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass162;
import kotlin.C069515y;
import kotlin.C16M;
import kotlin.C16N;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class MessengerServiceProvider extends OculusFbPermissionsContentProvider {
    public static final /* synthetic */ boolean $assertionsDisabled = false;

    @Nullable
    public AnonymousClass162 mTrustedCaller;

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doDelete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // com.oculus.content.OculusFbPermissionsContentProvider
    public void doInitialization() {
        Set set;
        ArrayList A0m = AnonymousClass001.A0m();
        ArrayList A0m2 = AnonymousClass001.A0m();
        HashMap A0p = AnonymousClass001.A0p();
        C16N c16n = C16M.A0p;
        if (!A0p.containsKey(c16n) || (set = (Set) A0p.get(c16n)) == null) {
            HashSet A0q = AnonymousClass001.A0q();
            A0q.add("com.oculus.horizon");
            A0p.put(c16n, A0q);
        } else {
            set.add("com.oculus.horizon");
        }
        this.mTrustedCaller = new AnonymousClass162(A0p.isEmpty() ? null : new C069515y(A0p), A0m, A0m2, 0L);
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return 0;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public String getFbPermission() {
        return "com.oculus.ocms.fbpermission.MESSENGER_SERVICE_PROVIDER";
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        int length;
        String path = uri.getPath();
        if (path != null && ((C1Gc.A1X(MessengerServiceProviderContract.Status.CONTENT_URI, path) || C1Gc.A1X(MessengerServiceProviderContract.Status.CONTENT_URI_SOCIALPLATFORM, path)) && strArr != null && (length = strArr.length) <= 1)) {
            if (length == 0) {
                return new MatrixCursor(new String[0]);
            }
            if (MessengerServiceProviderContract.Status.COLUMN_ACTIVE.equals(strArr[0])) {
                MatrixCursor matrixCursor = new MatrixCursor(strArr);
                matrixCursor.newRow().add(MessengerServiceProviderContract.Status.COLUMN_ACTIVE, Integer.valueOf(MessengerService.sActive ? 1 : 0));
                return matrixCursor;
            }
        }
        throw AnonymousClass002.A02();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public final boolean onCheckPermissions() {
        return super.onCheckPermissions() || this.mTrustedCaller.A00(getContext(), null);
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public final boolean onCheckReadOnlyPermissions() {
        return super.onCheckReadOnlyPermissions() || this.mTrustedCaller.A00(getContext(), null);
    }
}
