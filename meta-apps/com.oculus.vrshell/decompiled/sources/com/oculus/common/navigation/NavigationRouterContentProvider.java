package com.oculus.common.navigation;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.content.SharedPreferences;
import android.content.UriMatcher;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Optional;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NavigationRouterContentProvider extends ContentProvider {
    private static final String TAG = LoggingUtil.tag(NavigationRouterContentProvider.class);
    static NavigationRouter mNavigationRouter;
    private final UriMatcher uriMatcher = new UriMatcher(-1);

    @Override // android.content.ContentProvider
    public int delete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // android.content.ContentProvider
    public String getType(Uri uri) {
        return null;
    }

    @Override // android.content.ContentProvider
    public Uri insert(Uri uri, ContentValues contentValues) {
        return null;
    }

    @Override // android.content.ContentProvider
    public int update(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return 0;
    }

    public static synchronized SharedPreferences getSharedPref(Context context) {
        return context.getSharedPreferences("com.oculus.common.navigation", 4);
    }

    public static void updateCurrentActivePanelApps(Context context, String str) {
        getSharedPref(context).edit().putString("PREF_ACTIVE_PANEL_KEY", str).apply();
    }

    @Override // android.content.ContentProvider
    public boolean onCreate() {
        this.uriMatcher.addURI("com.oculus.common.navigation", "primaryPackage", 2);
        this.uriMatcher.addURI("com.oculus.common.navigation", "PREF_ACTIVE_PANEL_KEY", 1);
        return false;
    }

    @Override // android.content.ContentProvider
    public Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        int iMatch = this.uriMatcher.match(uri);
        if (iMatch == 1) {
            return createActivePanelsCursor();
        }
        if (iMatch != 2) {
            return null;
        }
        Optional<PrimaryPackage> primaryPackage = mNavigationRouter.getPrimaryPackage();
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"packageName", "isFocusAware", "hasFocus", "isShell", "isSystemPackage"});
        if (primaryPackage.isPresent()) {
            matrixCursor.newRow().add("packageName", primaryPackage.get().packageName).add("isFocusAware", Boolean.TRUE).add("hasFocus", Integer.valueOf(mNavigationRouter.mCurrentAppHasFocus ? 1 : 0)).add("isShell", Integer.valueOf(mNavigationRouter.isShellInForeground() ? 1 : 0)).add("isSystemPackage", Integer.valueOf(PrimaryPackage.isSystemPackage(primaryPackage.get().packageName) ? 1 : 0));
        }
        return matrixCursor;
    }

    private MatrixCursor createActivePanelsCursor() {
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"PREF_ACTIVE_PANEL_KEY"});
        String[] strArrSplit = ((String) Optional.ofNullable(getSharedPref(getContext()).getString("PREF_ACTIVE_PANEL_KEY", "")).orElse("")).split(",");
        int length = strArrSplit.length;
        for (int i = 0; i < length; i++) {
            String str = strArrSplit[i];
            if (!(str != null && str.contains("com.oculus.systemux"))) {
                matrixCursor.addRow(new String[]{str});
            }
        }
        return matrixCursor;
    }
}
