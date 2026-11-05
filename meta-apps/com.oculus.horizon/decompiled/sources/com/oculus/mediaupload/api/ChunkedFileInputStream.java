package com.oculus.mediaupload.api;

import java.io.FileInputStream;

/* loaded from: classes2.dex */
public class ChunkedFileInputStream {
    public static final String MP4_MIME = "video/mp4";
    public static final String TAG = "ChunkedFileInputStream";
    public int mChunkSize;
    public boolean mClosed;
    public FileInputStream mFileInputStream;
    public String mFileName;
    public long mFileSize;
    public long mOffset;
}
