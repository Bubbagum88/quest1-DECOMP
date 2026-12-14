package com.oculus.os;

import android.content.Context;
import java.io.File;

/* loaded from: classes.dex */
public class LogCollectorClient {

    public static class CollectorResult {
        CollectorResult() {
        }

        @Deprecated
        public boolean isError() {
            throw new UnsupportedOperationException("Deprecated");
        }
    }

    @Deprecated
    public LogCollectorClient() {
        throw new UnsupportedOperationException("Deprecated");
    }

    @Deprecated
    public synchronized CollectorResult collectLogArchive(Context context, File file) {
        throw new UnsupportedOperationException("Deprecated");
    }

    @Deprecated
    public synchronized CollectorResult collectScreenshot(Context context, File file) {
        throw new UnsupportedOperationException("Deprecated");
    }
}
