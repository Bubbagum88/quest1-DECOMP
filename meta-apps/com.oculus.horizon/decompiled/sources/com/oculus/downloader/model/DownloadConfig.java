package com.oculus.downloader.model;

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
}
