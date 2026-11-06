package com.facebook.common.manifest;

import android.content.Context;
import android.content.pm.PackageManager;
import com.facebook.infer.annotation.Nullsafe;
import java.text.DateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.TimeZone;
import java.util.regex.Pattern;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AppBuildInfoReader {
    private static final Pattern BUILD_TIME_FORMAT = Pattern.compile("^[0-9]+L$");
    private final Context mContext;
    private final String mCurrentPackageName;
    private final ManifestReader mManifestReader;

    public AppBuildInfoReader(Context context, ManifestReader manifestReader) {
        this.mContext = context;
        if (manifestReader == null) {
            throw new NullPointerException();
        }
        this.mManifestReader = manifestReader;
        this.mCurrentPackageName = this.mContext.getPackageName();
    }

    public AppBuildInfo getAppBuildInfo() {
        return getAppBuildInfo(this.mCurrentPackageName);
    }

    public AppBuildInfo getAppBuildInfo(String str) throws PackageManager.NameNotFoundException {
        long timeStampString;
        String strConvertUTCTimestampToPacificTimeString;
        String valueForKeyFromManifest = getValueForKeyFromManifest("com.facebook.versioncontrol.revision", str);
        String valueForKeyFromManifest2 = getValueForKeyFromManifest("com.facebook.versioncontrol.branch", str);
        String valueForKeyFromManifest3 = getValueForKeyFromManifest("com.facebook.build_time", str);
        if (timeStampMatchesCurrentFormat(valueForKeyFromManifest3)) {
            timeStampString = parseTimeStampString(valueForKeyFromManifest3);
            strConvertUTCTimestampToPacificTimeString = convertUTCTimestampToPacificTimeString(timeStampString);
        } else {
            timeStampString = 0;
            strConvertUTCTimestampToPacificTimeString = "";
        }
        return new AppBuildInfo(valueForKeyFromManifest, valueForKeyFromManifest2, timeStampString, strConvertUTCTimestampToPacificTimeString);
    }

    static String convertUTCTimestampToPacificTimeString(long j) {
        DateFormat dateTimeInstance = DateFormat.getDateTimeInstance(1, 0, Locale.US);
        dateTimeInstance.setTimeZone(TimeZone.getTimeZone("PST8PDT"));
        return dateTimeInstance.format(new Date(j));
    }

    static boolean timeStampMatchesCurrentFormat(String str) {
        return str != null && BUILD_TIME_FORMAT.matcher(str).matches();
    }

    private static long parseTimeStampString(String str) {
        return Long.parseLong(str.substring(0, str.length() - 1));
    }

    private String getValueForKeyFromManifest(String str, String str2) throws PackageManager.NameNotFoundException {
        String metaDataValueForKey = this.mManifestReader.getMetaDataValueForKey(str, str2);
        return metaDataValueForKey == null ? "" : metaDataValueForKey;
    }
}
