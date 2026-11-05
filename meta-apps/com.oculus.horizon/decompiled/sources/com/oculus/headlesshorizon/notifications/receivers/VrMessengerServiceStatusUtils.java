package com.oculus.headlesshorizon.notifications.receivers;

import android.content.ContentProviderClient;
import android.content.Context;
import android.content.pm.PackageManager;
import android.content.pm.ProviderInfo;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.RemoteException;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import com.oculus.messenger.service.MessengerServiceProviderContract;
import kotlin.AnonymousClass000;
import kotlin.C06080l8;
import kotlin.C06280lV;
import kotlin.C06290lW;
import kotlin.C06440lm;
import kotlin.C06470lp;
import kotlin.C08530qc;
import kotlin.C0Qr;

/* loaded from: classes2.dex */
public final class VrMessengerServiceStatusUtils {
    public static final String TAG = "VrMessengerServiceStatusUtils";

    public static boolean A00(Context context, Uri uri) {
        ContentProviderClient contentProviderClientAcquireContentProviderClient;
        PackageManager packageManager;
        ProviderInfo providerInfoResolveContentProvider;
        SingletonImmutableSet singletonImmutableSet = new SingletonImmutableSet(C06080l8.A0m);
        Object[] objArrA1a = C08530qc.A1a("com.oculus.messenger", 2);
        objArrA1a[1] = "com.oculus.socialplatform";
        C06290lW c06290lWA01 = C06280lV.A01(singletonImmutableSet, ImmutableSet.A04(objArrA1a, 2));
        String authority = uri.getAuthority();
        if (authority == null || (packageManager = context.getPackageManager()) == null || (providerInfoResolveContentProvider = packageManager.resolveContentProvider(authority, 0)) == null) {
            contentProviderClientAcquireContentProviderClient = null;
        } else {
            C06470lp c06470lpA00 = C06440lm.A00(context, providerInfoResolveContentProvider.packageName);
            if (!c06290lWA01.A05(context, c06470lpA00)) {
                throw new SecurityException(String.format("The provider for uri '%s' is not trusted: %s", AnonymousClass000.A1b(authority, c06470lpA00, 2)));
            }
            contentProviderClientAcquireContentProviderClient = context.getContentResolver().acquireContentProviderClient(authority);
        }
        try {
            if (contentProviderClientAcquireContentProviderClient != null) {
                try {
                    Cursor cursorQuery = contentProviderClientAcquireContentProviderClient.query(uri, new String[]{MessengerServiceProviderContract.Status.COLUMN_ACTIVE}, null, null, null);
                    if (cursorQuery != null) {
                        try {
                            if (cursorQuery.moveToNext()) {
                                boolean zA1R = AnonymousClass000.A1R(cursorQuery.getInt(cursorQuery.getColumnIndexOrThrow(MessengerServiceProviderContract.Status.COLUMN_ACTIVE)), 1);
                                cursorQuery.close();
                                if (Build.VERSION.SDK_INT >= 24) {
                                    contentProviderClientAcquireContentProviderClient.close();
                                    return zA1R;
                                }
                                contentProviderClientAcquireContentProviderClient.release();
                                return zA1R;
                            }
                            cursorQuery.close();
                        } catch (Throwable th) {
                            try {
                                cursorQuery.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    }
                } catch (RemoteException e) {
                    C0Qr.A0Q(TAG, "Error running isMessengerRunning() for URI %s", e, uri.toString());
                }
                if (Build.VERSION.SDK_INT < 24) {
                    contentProviderClientAcquireContentProviderClient.release();
                    return false;
                }
                contentProviderClientAcquireContentProviderClient.close();
            }
            return false;
        } catch (Throwable th2) {
            if (Build.VERSION.SDK_INT >= 24) {
                contentProviderClientAcquireContentProviderClient.close();
                throw th2;
            }
            contentProviderClientAcquireContentProviderClient.release();
            throw th2;
        }
    }
}
