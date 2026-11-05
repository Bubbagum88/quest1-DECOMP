package com.facebook.profilo.mmapbuf.core;

import com.facebook.jni.HybridData;
import com.facebook.jni.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.io.File;
import java.util.UUID;
import javax.annotation.Nullable;

@DoNotStrip
/* loaded from: classes.dex */
public class MmapBufferManager {
    private final MmapBufferFileHelper mFileHelper;

    @DoNotStrip
    private final HybridData mHybridData = initHybrid();

    @DoNotStrip
    private static native HybridData initHybrid();

    @DoNotStrip
    @Nullable
    private native Buffer nativeAllocateBuffer(int i);

    @DoNotStrip
    @Nullable
    private native Buffer nativeAllocateBuffer(int i, String str);

    @DoNotStrip
    private native boolean nativeDeallocateBuffer(Buffer buffer);

    static {
        SoLoader.loadLibrary("profilo_mmapbuf");
    }

    public MmapBufferManager(File file) {
        this.mFileHelper = new MmapBufferFileHelper(file);
    }

    @Nullable
    public Buffer allocateBuffer(int i, boolean z) {
        if (z) {
            String strEnsureFilePath = this.mFileHelper.ensureFilePath(MmapBufferFileHelper.getBufferFilename(UUID.randomUUID().toString()));
            if (strEnsureFilePath == null) {
                return null;
            }
            return nativeAllocateBuffer(i, strEnsureFilePath);
        }
        return nativeAllocateBuffer(i);
    }

    public synchronized boolean deallocateBuffer(Buffer buffer) {
        return nativeDeallocateBuffer(buffer);
    }
}
