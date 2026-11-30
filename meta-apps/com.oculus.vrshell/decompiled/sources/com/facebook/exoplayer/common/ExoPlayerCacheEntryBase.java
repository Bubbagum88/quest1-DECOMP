package com.facebook.exoplayer.common;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.Util;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ExoPlayerCacheEntryBase {
    public static final Pattern PATH_AS_KEY_PATTERN = Pattern.compile("^(.*\\/)(live-dash.*)");
    public String stringPathUri;
    public final Uri uri;

    public ExoPlayerCacheEntryBase(Uri uri) {
        this.uri = Util.createUriCacheKeyFromOriginalUri(uri);
        String path = this.uri.getPath();
        if (path != null) {
            Matcher matcher = PATH_AS_KEY_PATTERN.matcher(path);
            if (matcher.find() && matcher.groupCount() == 2) {
                this.stringPathUri = matcher.group(2);
            }
        }
    }

    public int hashCode() {
        String str = this.stringPathUri;
        if (str != null) {
            return str.hashCode();
        }
        return this.uri.hashCode();
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof ExoPlayerCacheEntryBase)) {
            return false;
        }
        ExoPlayerCacheEntryBase exoPlayerCacheEntryBase = (ExoPlayerCacheEntryBase) obj;
        String str = this.stringPathUri;
        if (str != null) {
            return str.equals(exoPlayerCacheEntryBase.stringPathUri);
        }
        return this.uri.equals(exoPlayerCacheEntryBase.uri);
    }

    public String toString() {
        return this.uri.toString();
    }
}
