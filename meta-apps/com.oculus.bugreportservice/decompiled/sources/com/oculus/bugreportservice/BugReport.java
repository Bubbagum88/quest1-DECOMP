package com.oculus.bugreportservice;

import java.io.File;
import java.util.List;

/* loaded from: classes.dex */
public class BugReport {
    public String appId;
    public String categoryId;
    public String description;
    public File descriptionRecording;
    public String errorDescription;
    public List<File> extraMedia;
    public List<File> extraTextFiles;
    public String id;
    public File logs;
    public File pastAudioData;
    public File screenshot;
    public String sessionId;
    public String vrsRecordingId;
}
