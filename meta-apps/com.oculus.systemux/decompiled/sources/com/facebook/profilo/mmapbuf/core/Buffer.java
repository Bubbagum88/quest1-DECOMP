package com.facebook.profilo.mmapbuf.core;

import com.facebook.jni.HybridData;
import com.facebook.jni.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.io.File;
import java.util.UUID;
import javax.annotation.Nullable;

@DoNotStrip
/* loaded from: classes.dex */
public class Buffer {

    @DoNotStrip
    private final HybridData mHybridData;

    @DoNotStrip
    private native void nativeUpdateId(String str);

    @DoNotStrip
    public native synchronized String getFilePath();

    @DoNotStrip
    public native synchronized String getMemoryMappingFilePath();

    @DoNotStrip
    public native synchronized void updateFilePath(String str);

    @DoNotStrip
    public native synchronized void updateHeader(int i, long j, long j2, long j3);

    @DoNotStrip
    public native synchronized void updateMemoryMappingFilePath(String str);

    static {
        SoLoader.loadLibrary("profilo_mmapbuf");
    }

    private Buffer(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    private File getBufferContainingFolder() {
        return new File(getFilePath()).getParentFile();
    }

    public boolean isFileBacked() {
        return getFilePath() != null;
    }

    @Nullable
    public synchronized String generateMemoryMappingFilePath() {
        if (!isFileBacked()) {
            return null;
        }
        String memoryMappingFilePath = getMemoryMappingFilePath();
        if (memoryMappingFilePath == null && (memoryMappingFilePath = new MmapBufferFileHelper(getBufferContainingFolder()).ensureFilePath(MmapBufferFileHelper.getMemoryMappingFilename(UUID.randomUUID().toString()))) != null) {
            updateMemoryMappingFilePath(memoryMappingFilePath);
        }
        return memoryMappingFilePath;
    }
}
