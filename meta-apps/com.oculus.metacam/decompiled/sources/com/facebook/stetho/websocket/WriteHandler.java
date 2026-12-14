package com.facebook.stetho.websocket;

import com.facebook.acra.ErrorReporter;
import com.facebook.stetho.websocket.WebSocketSession;
import java.io.BufferedOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public class WriteHandler {
    public final BufferedOutputStream mBufferedOutput;

    public WriteHandler(OutputStream outputStream) {
        this.mBufferedOutput = new BufferedOutputStream(outputStream, ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
    }

    public synchronized void write(Frame frame, WebSocketSession.AnonymousClass2 anonymousClass2) {
        try {
            BufferedOutputStream bufferedOutputStream = this.mBufferedOutput;
            frame.writeTo(bufferedOutputStream);
            bufferedOutputStream.flush();
        } catch (IOException e) {
            WebSocketSession.signalError(WebSocketSession.this, e);
        }
    }
}
