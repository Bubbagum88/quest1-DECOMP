package com.oculus.systemresource.logging;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.logging.ILogger;
import java.util.ArrayList;
import java.util.Iterator;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LoggerHolder implements ILogger {
    private static final LoggerHolder sMainInstance = new LoggerHolder();
    private final ArrayList<ILogger> loggers = new ArrayList<>();

    public static ILogger getInstance() {
        return sMainInstance;
    }

    public static LoggerHolder getSpecificInstance() {
        return sMainInstance;
    }

    public synchronized void addLogger(ILogger iLogger) {
        this.loggers.add(iLogger);
    }

    public synchronized void removeLogger(ILogger iLogger) {
        iLogger.cleanUpResources();
        this.loggers.remove(iLogger);
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public synchronized void beginLog(String str) {
        Iterator<ILogger> it = this.loggers.iterator();
        while (it.hasNext()) {
            it.next().beginLog(str);
        }
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public synchronized void endLog(String str) {
        Iterator<ILogger> it = this.loggers.iterator();
        while (it.hasNext()) {
            it.next().endLog(str);
        }
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public synchronized void logMemory(ILogger.LogNameType logNameType, String str, long j) {
        Iterator<ILogger> it = this.loggers.iterator();
        while (it.hasNext()) {
            it.next().logMemory(logNameType, str, j);
        }
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public synchronized void logCpuCreditsAsRaw(ILogger.LogNameType logNameType, String str, int i, ILogger.CpuCreditInfo cpuCreditInfo) {
        Iterator<ILogger> it = this.loggers.iterator();
        while (it.hasNext()) {
            it.next().logCpuCreditsAsRaw(logNameType, str, i, cpuCreditInfo);
        }
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public synchronized void logCpuCreditsAsJson(JSONObject jSONObject) {
        Iterator<ILogger> it = this.loggers.iterator();
        while (it.hasNext()) {
            it.next().logCpuCreditsAsJson(jSONObject);
        }
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void cleanUpResources() {
        Iterator<ILogger> it = this.loggers.iterator();
        while (it.hasNext()) {
            it.next().cleanUpResources();
        }
    }
}
