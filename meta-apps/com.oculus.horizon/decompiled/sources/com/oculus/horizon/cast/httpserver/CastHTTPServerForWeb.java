package com.oculus.horizon.cast.httpserver;

import android.content.Context;
import android.os.Handler;
import com.oculus.debug.interfaces.IDebugMode;
import com.oculus.horizon.cast.VideoSpec;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class CastHTTPServerForWeb extends CastHTTPServerBase {
    public static final VideoSpec CAST_WWW_DEFAULT_VIDEO_SPEC = new VideoSpec(1024, 1024, 10);
    public static final int OFFER_TIMEOUT = 3;
    public static final String TAG = "CastHTTPServerForWeb";
    public static final int WWW_ANSWER_TIMEOUT = 60;
    public String mAnswerJSONString;
    public boolean mEnableMicrophone;

    @Nullable
    public CountDownLatch mInitialOfferFence;
    public boolean mIsVRCameraAvailable;

    @Nullable
    public CountDownLatch mOfferAnswerFence;
    public String mOfferJSONString;

    public CastHTTPServerForWeb(Context context, Handler handler, IDebugMode iDebugMode, CastAnalytics castAnalytics) {
        super(context, handler, iDebugMode, castAnalytics);
        this.mIsVRCameraAvailable = false;
        this.mEnableMicrophone = false;
    }
}
