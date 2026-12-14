package com.facebook.spatial_persistence_service;

import com.oculus.os.DumpsysProxyClientService;
import java.io.FileDescriptor;
import java.io.PrintWriter;

/* loaded from: classes.dex */
public class AnchorPersistenceDumpService extends DumpsysProxyClientService {
    static final String APP_NAME = "SPS";
    private static final String TAG = AnchorPersistenceDumpService.class.getSimpleName();

    public native String getDumpStr();

    public void onCreate() {
        super.onCreate();
    }

    public String getAppName() {
        return APP_NAME;
    }

    public String dumpState() {
        try {
            return getDumpStr();
        } catch (UnsatisfiedLinkError e) {
            return "FAILED to get SPS debug data with an UnsatisfiedLinkError exception. This should not be happening.\nHas the crash reporter been called before SPS had a chance to register the native method?\nhttps://fburl.com/diffusion/bngklhdp";
        }
    }

    public void dump(FileDescriptor fd, PrintWriter writer, String[] args) {
        writer.println();
        writer.println(dumpState());
    }
}
