package com.oculus.util.network;

import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;

@Dependencies({})
@ScopedOn(Context.class)
/* loaded from: classes.dex */
public class NetworkUtils {
    public static final String TAG = "NetworkUtils";
    public final Context mContext;

    @Inject
    public NetworkUtils(Context context) {
        this.mContext = context;
    }
}
