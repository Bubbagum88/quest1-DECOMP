package com.oculus.panelapp.socialandroidbackpanel.graphql;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialUserRequestFactory {
    public final Context mContext;

    public AsyncQueryHandle fetchSocialViewer(HorizonContentProviderHelper.FetchSocialViewerInfoCallback fetchSocialViewerInfoCallback) {
        return HorizonContentProviderHelper.fetchSocialViewer(this.mContext, fetchSocialViewerInfoCallback);
    }

    public SocialUserRequestFactory(Context context) {
        this.mContext = context;
    }
}
