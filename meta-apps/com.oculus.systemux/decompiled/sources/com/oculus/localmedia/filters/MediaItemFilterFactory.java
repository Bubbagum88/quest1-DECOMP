package com.oculus.localmedia.filters;

import com.oculus.panelapp.settings.util.SettingsServiceLogger;
import java.util.StringTokenizer;

/* loaded from: classes2.dex */
public class MediaItemFilterFactory {
    public static MediaItemFilter create(String str) {
        if (str == null) {
            return null;
        }
        StringTokenizer stringTokenizer = new StringTokenizer(str.toLowerCase(), "!=<>");
        if (stringTokenizer.countTokens() != 2) {
            return null;
        }
        String strNextToken = stringTokenizer.nextToken();
        String strNextToken2 = stringTokenizer.nextToken();
        String strSubstring = str.substring(strNextToken.length());
        MediaItemFilterOperand mediaItemFilterOperandFromString = MediaItemFilterOperand.fromString(strSubstring.substring(0, strSubstring.length() - strNextToken2.length()));
        if (strNextToken.equalsIgnoreCase("projection")) {
            return new ProjectionTypeFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        if (strNextToken.equalsIgnoreCase("format")) {
            return new FormatFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        if (strNextToken.equalsIgnoreCase("size")) {
            return new FileSizeFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        if (strNextToken.equalsIgnoreCase("width")) {
            return new MediaWidthFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        if (strNextToken.equalsIgnoreCase("height")) {
            return new MediaHeightFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        if (strNextToken.equalsIgnoreCase("duration")) {
            return new DurationFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        if (strNextToken.equalsIgnoreCase("date")) {
            return new DateFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        if (strNextToken.equalsIgnoreCase("alpha")) {
            return new AlphaFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        if (strNextToken.equalsIgnoreCase("stereo")) {
            return new StereoTypeFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        if (strNextToken.equalsIgnoreCase(SettingsServiceLogger.EventSpecificData.EXTRAS_VISIBILITY)) {
            return new VisibilityFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        if (strNextToken.equalsIgnoreCase("fov")) {
            return new FieldOfViewFilter(mediaItemFilterOperandFromString, strNextToken2);
        }
        return null;
    }
}
