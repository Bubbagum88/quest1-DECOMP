package com.facebook.stetho.server;

import android.net.LocalServerSocket;
import android.net.LocalSocket;
import com.facebook.stetho.common.LogRedirector;
import com.facebook.stetho.common.LogUtil;
import com.facebook.stetho.common.Util;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.BindException;
import java.net.SocketException;
import java.util.Locale;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nonnull;

/* loaded from: classes.dex */
public class LocalSocketServer {
    public final String mAddress;
    public final String mFriendlyName;
    public Thread mListenerThread;
    public LocalServerSocket mServerSocket;
    public final SocketHandler mSocketHandler;
    public boolean mStopped;
    public final AtomicInteger mThreadId = new AtomicInteger();

    public static class WorkerThread extends Thread {
        public final LocalSocket mSocket;
        public final SocketHandler mSocketHandler;

        public WorkerThread(LocalSocket localSocket, SocketHandler socketHandler) {
            this.mSocket = localSocket;
            this.mSocketHandler = socketHandler;
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() {
            try {
                try {
                    this.mSocketHandler.onAccepted(this.mSocket);
                } catch (IOException e) {
                    LogUtil.w(String.format(Locale.US, "I/O error: %s", e));
                }
            } finally {
                try {
                    this.mSocket.close();
                } catch (IOException unused) {
                }
            }
        }
    }

    public LocalSocketServer(String str, String str2, SocketHandler socketHandler) {
        Util.throwIfNull(str);
        this.mFriendlyName = str;
        Util.throwIfNull(str2);
        this.mAddress = str2;
        this.mSocketHandler = socketHandler;
    }

    @Nonnull
    public static LocalServerSocket bindToSocket(String str) throws IOException {
        int i = 2;
        BindException bindException = null;
        while (true) {
            try {
                if (LogUtil.isLoggable(3)) {
                    String str2 = "Trying to bind to @" + str;
                    if ((3 == 5 || 3 == 6) ? true : LogRedirector.isLoggable("stetho", 3)) {
                        LogRedirector.d("stetho", str2);
                    }
                }
                return new LocalServerSocket(str);
            } catch (BindException e) {
                LogUtil.w(e, "Binding error, sleep 1000 ms...");
                if (bindException == null) {
                    bindException = e;
                }
                long j = 1000;
                long currentTimeMillis = System.currentTimeMillis();
                do {
                    try {
                        Thread.sleep(j);
                        break;
                    } catch (InterruptedException unused) {
                        j -= System.currentTimeMillis() - currentTimeMillis;
                    }
                } while (j > 0);
                int i2 = i - 1;
                if (i <= 0) {
                    throw bindException;
                }
                i = i2;
            }
        }
    }

    public void run() throws IOException {
        synchronized (this) {
            if (this.mStopped) {
                return;
            }
            this.mListenerThread = Thread.currentThread();
            String str = this.mAddress;
            this.mServerSocket = bindToSocket(str);
            LogUtil.i("Listening on @" + str);
            while (!Thread.interrupted()) {
                try {
                    WorkerThread workerThread = new WorkerThread(this.mServerSocket.accept(), this.mSocketHandler);
                    workerThread.setName("StethoWorker-" + this.mFriendlyName + "-" + this.mThreadId.incrementAndGet());
                    workerThread.setDaemon(true);
                    workerThread.start();
                } catch (InterruptedIOException unused) {
                } catch (SocketException e) {
                    if (Thread.interrupted()) {
                        break;
                    } else {
                        LogUtil.w(e, "I/O error");
                    }
                } catch (IOException e2) {
                    LogUtil.w(e2, "I/O error initialising connection thread");
                }
            }
            LogUtil.i("Server shutdown on @" + str);
        }
    }
}
