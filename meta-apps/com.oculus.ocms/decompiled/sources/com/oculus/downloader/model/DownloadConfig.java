package com.oculus.downloader.model;

import java.util.Collections;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class DownloadConfig {

    @Nullable
    public final String description;

    @Nullable
    public final String fileMimeType;
    public final String fileUri;
    public Map<String, String> headers;
    public final int networks;

    @Nullable
    public final String title;
    public final String uri;
    public final int visibility;

    public DownloadConfig(String str, String str2, @Nullable String str3, String str4, Map map, @Nullable int i) {
        if (str == null) {
            throw null;
        }
        this.uri = str;
        this.fileUri = str2;
        this.fileMimeType = null;
        this.networks = i;
        this.visibility = 0;
        this.title = str3;
        this.description = str4;
        this.headers = map == null ? Collections.emptyMap() : map;
    }
}
