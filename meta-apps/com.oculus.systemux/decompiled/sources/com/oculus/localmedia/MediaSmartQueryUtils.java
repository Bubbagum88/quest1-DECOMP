package com.oculus.localmedia;

import android.util.Log;
import java.util.Arrays;
import java.util.Date;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class MediaSmartQueryUtils {
    private static final long DAY_SECS = 86400;
    private static final HashMap<MediaSmartQueryType, List<MediaSmartQueryType>> HIERARCHY = new HashMap<MediaSmartQueryType, List<MediaSmartQueryType>>() { // from class: com.oculus.localmedia.MediaSmartQueryUtils.1
        {
            put(MediaSmartQueryType.ROOT, Arrays.asList(MediaSmartQueryType.RECENT, MediaSmartQueryType.ATOZ, MediaSmartQueryType.ALBUMS));
            put(MediaSmartQueryType.RECENT, Arrays.asList(MediaSmartQueryType.RECENT_TODAY, MediaSmartQueryType.RECENT_LAST_WEEK, MediaSmartQueryType.RECENT_LAST_MONTH, MediaSmartQueryType.RECENT_LAST_YEAR, MediaSmartQueryType.RECENT_OLDER));
            put(MediaSmartQueryType.ATOZ, Arrays.asList(MediaSmartQueryType.ATOZ_AF, MediaSmartQueryType.ATOZ_GK, MediaSmartQueryType.ATOZ_LP, MediaSmartQueryType.ATOZ_QU, MediaSmartQueryType.ATOZ_VZ));
            put(MediaSmartQueryType.ALBUMS, Arrays.asList(MediaSmartQueryType.ALBUMS_PHOTOS, MediaSmartQueryType.ALBUMS_VIDEOS, MediaSmartQueryType.ALBUMS_360, MediaSmartQueryType.ALBUMS_180, MediaSmartQueryType.ALBUMS_3D));
            put(MediaSmartQueryType.VR, Arrays.asList(MediaSmartQueryType.ALBUMS_360, MediaSmartQueryType.ALBUMS_180, MediaSmartQueryType.ALBUMS_3D));
        }
    };
    private static final long MONTH_SECS = 2678400;
    private static final long WEEK_SECS = 2073600;
    private static final long YEAR_SECS = 31536000;

    public static List<MediaSmartQueryType> getFoldersForPath(String str) {
        MediaSmartQueryType smartQueryType = getSmartQueryType(str);
        if (HIERARCHY.containsKey(smartQueryType)) {
            return HIERARCHY.get(smartQueryType);
        }
        return null;
    }

    public static MediaSmartQueryType getSmartQueryType(String str) {
        if (str != null && str.startsWith("*")) {
            try {
                return MediaSmartQueryType.valueOf(str.substring(1));
            } catch (IllegalArgumentException e) {
                Log.e(LocalMediaManager.TAG, "Smart query path unsupported", e);
            }
        }
        return null;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static MediaQuery rewrite(MediaQuery mediaQuery) {
        String str;
        long time;
        long time2;
        String str2;
        MediaSmartQueryType smartQueryType = getSmartQueryType(mediaQuery.Path);
        if (smartQueryType == null) {
            return mediaQuery;
        }
        String str3 = null;
        if (HIERARCHY.containsKey(smartQueryType)) {
            mediaQuery.Types = MediaType.FOLDER.getValue();
        } else {
            mediaQuery.Types = MediaType.all();
            mediaQuery.Path = null;
        }
        switch (smartQueryType) {
            case ROOT:
            case RECENT:
            case ATOZ:
            case ALBUMS:
            default:
                str = null;
                time2 = 0;
                time = 0;
                break;
            case RECENT_TODAY:
                time = (new Date().getTime() / 1000) - DAY_SECS;
                str = null;
                time2 = 0;
                break;
            case RECENT_LAST_WEEK:
                time2 = (new Date().getTime() / 1000) - DAY_SECS;
                time = (new Date().getTime() / 1000) - WEEK_SECS;
                str = null;
                break;
            case RECENT_LAST_MONTH:
                time2 = (new Date().getTime() / 1000) - WEEK_SECS;
                time = (new Date().getTime() / 1000) - MONTH_SECS;
                str = null;
                break;
            case RECENT_LAST_YEAR:
                time2 = (new Date().getTime() / 1000) - MONTH_SECS;
                time = (new Date().getTime() / 1000) - YEAR_SECS;
                str = null;
                break;
            case RECENT_OLDER:
                time2 = (new Date().getTime() / 1000) - YEAR_SECS;
                str = null;
                time = 0;
                break;
            case ATOZ_AF:
                str2 = "f";
                str = str2;
                time2 = 0;
                time = 0;
                break;
            case ATOZ_GK:
                str3 = "g";
                str2 = "k";
                str = str2;
                time2 = 0;
                time = 0;
                break;
            case ATOZ_LP:
                str3 = "l";
                str2 = "p";
                str = str2;
                time2 = 0;
                time = 0;
                break;
            case ATOZ_QU:
                str3 = "q";
                str2 = "u";
                str = str2;
                time2 = 0;
                time = 0;
                break;
            case ATOZ_VZ:
                str = null;
                time = 0;
                str3 = "v";
                time2 = 0;
                break;
            case ALBUMS_PHOTOS:
                mediaQuery.Types = MediaType.IMAGE.getValue();
                str = null;
                time2 = 0;
                time = 0;
                break;
            case ALBUMS_VIDEOS:
                mediaQuery.Types = MediaType.VIDEO.getValue();
                str = null;
                time2 = 0;
                time = 0;
                break;
            case ALBUMS_360:
                addFilter(mediaQuery, "projection=SPHERICAL");
                addFilter(mediaQuery, "fov!=180");
                str = null;
                time2 = 0;
                time = 0;
                break;
            case ALBUMS_180:
                addFilter(mediaQuery, "fov=180");
                str = null;
                time2 = 0;
                time = 0;
                break;
            case ALBUMS_3D:
                addFilter(mediaQuery, "stereo!=UNKNOWN");
                addFilter(mediaQuery, "stereo!=2D");
                str = null;
                time2 = 0;
                time = 0;
                break;
        }
        if (time2 > 0) {
            addFilter(mediaQuery, "date<=" + time2);
            mediaQuery.Sort = MediaSort.DATE;
            mediaQuery.IsSortAscending = false;
        }
        if (time > 0) {
            addFilter(mediaQuery, "date>=" + time);
            mediaQuery.Sort = MediaSort.DATE;
            mediaQuery.IsSortAscending = false;
        }
        if (str3 != null) {
            addFilter(mediaQuery, "alpha>=" + str3);
            mediaQuery.Sort = MediaSort.NAME;
            mediaQuery.IsSortAscending = false;
        }
        if (str != null) {
            addFilter(mediaQuery, "alpha<=" + str);
            mediaQuery.Sort = MediaSort.NAME;
            mediaQuery.IsSortAscending = false;
        }
        return mediaQuery;
    }

    private static void addFilter(MediaQuery mediaQuery, String str) {
        if (mediaQuery.Filters != null && !mediaQuery.Filters.isEmpty()) {
            str = mediaQuery.Filters + "," + str;
        }
        mediaQuery.Filters = str;
    }
}
