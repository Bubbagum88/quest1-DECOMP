package com.oculus.panelapp.socialandroidbackpanel.views.destination_selector;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DestinationSelectorRequestFactory {
    public final Context mContext;

    public AsyncQueryHandle fetchGroupLaunchAppDestinations(String str, @Nullable String str2, @Nullable Integer num, HorizonContentProviderHelper.FetchGroupLaunchAppDestinationsCallback fetchGroupLaunchAppDestinationsCallback) {
        return HorizonContentProviderHelper.fetchGroupLaunchAppDestinations(this.mContext, str, str2, num, fetchGroupLaunchAppDestinationsCallback);
    }

    public AsyncQueryHandle fetchGroupLaunchSupportedApps(HorizonContentProviderHelper.FetchGroupLaunchSupportedApplicationsCallback fetchGroupLaunchSupportedApplicationsCallback) {
        return HorizonContentProviderHelper.fetchGroupLaunchSupportedApps(this.mContext, fetchGroupLaunchSupportedApplicationsCallback);
    }

    public DestinationSelectorRequestFactory(Context context) {
        this.mContext = context;
    }
}
