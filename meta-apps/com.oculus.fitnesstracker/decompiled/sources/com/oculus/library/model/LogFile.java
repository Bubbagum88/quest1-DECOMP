package com.oculus.library.model;

import java.io.FileDescriptor;

/* loaded from: classes2.dex */
public class LogFile {
    public final FileDescriptor fileDescriptor;
    public final String fileName;

    public LogFile(String str, FileDescriptor fileDescriptor) {
        this.fileName = str;
        this.fileDescriptor = fileDescriptor;
    }
}
