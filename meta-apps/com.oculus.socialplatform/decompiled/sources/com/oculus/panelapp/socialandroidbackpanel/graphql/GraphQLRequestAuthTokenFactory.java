package com.oculus.panelapp.socialandroidbackpanel.graphql;

import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

/* loaded from: classes2.dex */
public class GraphQLRequestAuthTokenFactory implements OVRAuthHelper.OvrAuthTokenCallback {
    public static final String TAG = LoggingUtil.tag(GraphQLRequestAuthTokenFactory.class);

    @Nullable
    public String mAccessToken;
    public final OVRAuthHelper mAuthHelper;

    @Nullable
    public List<AuthTokenCallback> mAuthTokenCallbackListeners = new LinkedList();

    public interface AuthTokenCallback {
        void onAccessTokenReceived(String str);
    }

    public void destroy() {
        this.mAuthTokenCallbackListeners = null;
        this.mAuthHelper.removeAccessTokenListener(this);
        this.mAuthHelper.destroy();
    }

    public synchronized void registerQueryWithAccessToken(AuthTokenCallback authTokenCallback) {
        if (TextUtils.isEmpty(this.mAccessToken)) {
            this.mAuthTokenCallbackListeners.add(authTokenCallback);
        } else {
            authTokenCallback.onAccessTokenReceived(this.mAccessToken);
        }
    }

    private void notifyAccessTokenListeners(String str) {
        Iterator<AuthTokenCallback> it = this.mAuthTokenCallbackListeners.iterator();
        while (it.hasNext()) {
            it.next().onAccessTokenReceived(str);
        }
        this.mAuthTokenCallbackListeners.clear();
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        this.mAccessToken = str;
        notifyAccessTokenListeners(str);
    }

    public GraphQLRequestAuthTokenFactory(android.app.Application application) {
        OVRAuthHelper oVRAuthHelper = new OVRAuthHelper(application);
        this.mAuthHelper = oVRAuthHelper;
        oVRAuthHelper.registerAccessTokenListener(this);
        oVRAuthHelper.fetchAccessToken();
    }
}
