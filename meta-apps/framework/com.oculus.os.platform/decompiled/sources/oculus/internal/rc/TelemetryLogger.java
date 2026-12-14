package oculus.internal.rc;

import android.content.Context;
import android.util.Log;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.BufferedWriter;
import java.io.FileWriter;
import java.io.IOException;
import java.time.LocalDateTime;
import oculus.internal.rc.TokenHelper;

/* loaded from: classes.dex */
public class TelemetryLogger {
    public static final String EXTRA_PARAM_MESSAGE = "message";
    public static final String EXTRA_PARAM_TEST_USER = "test_user";
    public static final String SETUP_FOR_TEST_EVENT_NAME = "oculus_setup_for_test_log_event";
    private static final String TAG = "RemoteControl_" + TelemetryLogger.class.getSimpleName();
    public static final String UNKNOWN_USER_NAME = "unknown";
    private final TokenHelper mTokenHelper;
    private UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public TelemetryLogger(TokenHelper tokenHelper) {
        this.mTokenHelper = tokenHelper;
    }

    public void log(String str, String str2, Context context) {
        Log.i(TAG, str2);
        if (this.mTokenHelper.tokenExists(TokenHelper.TokenType.DEBUG)) {
            logToDisk(str2);
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(SETUP_FOR_TEST_EVENT_NAME);
        if (str == null) {
            str = UNKNOWN_USER_NAME;
        }
        analyticsEvent.setExtra(EXTRA_PARAM_TEST_USER, str);
        analyticsEvent.setExtra(EXTRA_PARAM_MESSAGE, str2);
        getTelemetryLogger(context).reportEvent(analyticsEvent, false);
    }

    private synchronized UnifiedTelemetryLogger getTelemetryLogger(Context context) {
        if (this.mUnifiedTelemetryLogger == null) {
            this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        }
        return this.mUnifiedTelemetryLogger;
    }

    private void logToDisk(String str) {
        try {
            BufferedWriter bufferedWriter = new BufferedWriter(new FileWriter("/persist/rc/log.txt", true));
            try {
                bufferedWriter.write(String.format("%s [RemoteControl] - %s\n", LocalDateTime.now(), str));
                bufferedWriter.close();
            } finally {
            }
        } catch (IOException e) {
            Log.e(TAG, "Exception while logging to disk: ", e);
        }
    }
}
