package com.facebook.stetho.websocket;

import com.facebook.acra.ErrorReporter;
import com.facebook.stetho.inspector.ChromeDevtoolsServer;
import java.io.BufferedInputStream;
import java.io.ByteArrayOutputStream;
import java.io.InputStream;

/* loaded from: classes.dex */
public class ReadHandler {
    public final BufferedInputStream mBufferedInput;
    public final ByteArrayOutputStream mCurrentPayload = new ByteArrayOutputStream();
    public final ChromeDevtoolsServer mEndpoint;

    public ReadHandler(InputStream inputStream, ChromeDevtoolsServer chromeDevtoolsServer) {
        this.mBufferedInput = new BufferedInputStream(inputStream, ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
        this.mEndpoint = chromeDevtoolsServer;
    }
}
