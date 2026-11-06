package com.oculus.ocms.library.receiver;

import android.content.BroadcastReceiver;
import android.content.ContentResolver;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.net.Uri;
import android.os.Bundle;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.library.q4b.constants.Constants;
import com.oculus.library.q4b.prefs.Q4BRemoteConfigPrefs;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.concurrent.Callable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0Z0;

/* loaded from: classes2.dex */
public class Q4BAppActionReceiver extends BroadcastReceiver {
    public static final String Q4B_ACTION_KEY_CANCEL = "cancel";
    public static final String Q4B_ACTION_KEY_INSTALL = "install";
    public static final String Q4B_ACTION_KEY_UNINSTALL = "uninstall";
    public static final String TAG = "Q4BAppActionReceiver";

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        final ContentResolver contentResolver = context.getContentResolver();
        SharedPreferences sharedPreferences = context.getSharedPreferences(Q4BRemoteConfigPrefs.PREF_NAME, 0);
        C0Z0.A03(sharedPreferences);
        final Bundle extras = intent.getExtras();
        if (extras == null) {
            C0LP.A0K(TAG, "No data received in current intent, skipping.");
            return;
        }
        final ArrayList<String> stringArrayListExtra = intent.getStringArrayListExtra("install");
        final ArrayList<String> stringArrayListExtra2 = intent.getStringArrayListExtra("uninstall");
        final ArrayList<String> stringArrayListExtra3 = intent.getStringArrayListExtra("cancel");
        if (stringArrayListExtra == null && stringArrayListExtra2 == null) {
            C0LP.A0K(TAG, "Nothing to install or uninstall");
            sharedPreferences.edit().putString(Q4BRemoteConfigPrefs.KEY_REMOTE_CONFIG_STATUS, Constants.Status.COMPLETED.toString()).apply();
            return;
        }
        C0LP.A0C(Integer.valueOf(stringArrayListExtra == null ? 0 : stringArrayListExtra.size()), Integer.valueOf(stringArrayListExtra2 != null ? stringArrayListExtra2.size() : 0), TAG, "Received %d Apps to install and %d Apps to uninstall");
        final Uri uriBuild = C04780kz.A0D().build();
        Q4BAppActionResultReceiver q4BAppActionResultReceiver = new Q4BAppActionResultReceiver(context, stringArrayListExtra, stringArrayListExtra2);
        extras.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, RequestOrigin.Q4B.name());
        extras.putParcelable("result_receiver", q4BAppActionResultReceiver);
        sharedPreferences.edit().putString(Q4BRemoteConfigPrefs.KEY_REMOTE_CONFIG_STATUS, Constants.Status.IN_PROGRESS.toString()).apply();
        C0HN.A04(new Callable<Void>() { // from class: com.oculus.ocms.library.receiver.Q4BAppActionReceiver.1
            @Override // java.util.concurrent.Callable
            public final /* bridge */ /* synthetic */ Void call() throws Exception {
                ArrayList arrayList = stringArrayListExtra;
                if (arrayList != null && !arrayList.isEmpty()) {
                    Iterator it = arrayList.iterator();
                    while (it.hasNext()) {
                        String strA0T = AnonymousClass000.A0T(it);
                        C0LP.A0B(strA0T, Integer.valueOf(stringArrayListExtra.size()), Q4BAppActionReceiver.TAG, "Installing Q4B App %s (total: %d)");
                        contentResolver.call(uriBuild, OCMSLibraryContract.METHOD_INSTALL_PACKAGE, strA0T, extras);
                    }
                }
                ArrayList arrayList2 = stringArrayListExtra2;
                if (arrayList2 != null && !arrayList2.isEmpty()) {
                    Iterator it2 = arrayList2.iterator();
                    while (it2.hasNext()) {
                        String strA0T2 = AnonymousClass000.A0T(it2);
                        C0LP.A0B(strA0T2, Integer.valueOf(stringArrayListExtra2.size()), Q4BAppActionReceiver.TAG, "Uninstalling Q4B App %s (total: %d)");
                        contentResolver.call(uriBuild, OCMSLibraryContract.METHOD_UNINSTALL, strA0T2, extras);
                    }
                }
                ArrayList arrayList3 = stringArrayListExtra3;
                if (arrayList3 == null || arrayList3.isEmpty()) {
                    return null;
                }
                Iterator it3 = arrayList3.iterator();
                while (it3.hasNext()) {
                    String strA0T3 = AnonymousClass000.A0T(it3);
                    C0LP.A0B(strA0T3, Integer.valueOf(stringArrayListExtra3.size()), Q4BAppActionReceiver.TAG, "Cancelling Q4B App %s (total: %d)");
                    contentResolver.call(uriBuild, OCMSLibraryContract.METHOD_CANCEL_DOWNLOAD, strA0T3, extras);
                }
                return null;
            }
        });
    }
}
