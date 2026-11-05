package com.oculus.localmedia;

import java.util.StringTokenizer;

/* loaded from: classes2.dex */
public class MediaQueryUtils {
    public static int parseMediaTypes(String str) throws Exception {
        if (str.isEmpty()) {
            throw new Exception("Media type has is mandatory and need to be specified.");
        }
        int value = 0;
        StringTokenizer stringTokenizer = new StringTokenizer(str, ",");
        while (stringTokenizer.hasMoreTokens()) {
            value |= parseMediaType(stringTokenizer.nextToken()).getValue();
        }
        if (value != 0) {
            return value > 0 ? value : MediaType.all();
        }
        throw new Exception("Invalid media type was provided:" + str);
    }

    public static MediaType parseMediaType(String str) {
        for (MediaType mediaType : MediaType.values()) {
            if (mediaType.toString().equalsIgnoreCase(str)) {
                return mediaType;
            }
        }
        return MediaType.UNKNOWN;
    }

    public static String serializeMediaTypes(int i) {
        StringBuilder sb = new StringBuilder();
        boolean z = true;
        for (MediaType mediaType : MediaType.values()) {
            if (mediaType != MediaType.UNKNOWN && mediaType.match(i)) {
                if (!z) {
                    sb.append(",");
                }
                sb.append(mediaType.toString());
                z = false;
            }
        }
        return sb.toString();
    }

    public static MediaSort parseSortType(String str) {
        if (str.equalsIgnoreCase("name")) {
            return MediaSort.NAME;
        }
        if (str.equalsIgnoreCase("date")) {
            return MediaSort.DATE;
        }
        if (str.equalsIgnoreCase("size")) {
            return MediaSort.SIZE;
        }
        if (str.equalsIgnoreCase("duration")) {
            return MediaSort.DURATION;
        }
        return MediaSort.NAME;
    }

    public static String normalizePath(String str) {
        if (str == null) {
            return str;
        }
        if (str.toLowerCase().startsWith("file://")) {
            str = str.substring(7, str.length());
        }
        if (str.startsWith("*") || str.startsWith("/")) {
            return str;
        }
        return "/" + str;
    }
}
