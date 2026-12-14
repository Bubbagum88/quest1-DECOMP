package com.facebook.common.iolite;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AnnouncingFile extends File {
    private final CountDownLatch mFileCreatedCondition;
    public volatile boolean mIsClosed;
    public volatile boolean mIsTailing;

    @Nullable
    private volatile Listener mListener;

    public interface Listener {
    }

    public AnnouncingFile(String str, boolean z) {
        super(str);
        this.mListener = null;
        this.mIsClosed = false;
        this.mIsTailing = false;
        this.mFileCreatedCondition = new CountDownLatch(1);
        this.mIsTailing = false;
    }
}
