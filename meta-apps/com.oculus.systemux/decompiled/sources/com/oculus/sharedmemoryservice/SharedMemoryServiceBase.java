package com.oculus.sharedmemoryservice;

import android.app.Service;
import android.content.Intent;
import android.graphics.BitmapFactory;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.os.ParcelFileDescriptor;
import com.facebook.debug.log.BLog;
import com.oculus.modules.SharedMemoryModuleImpl;
import com.oculus.panelapp.bugreporter.BugReporterPanelApp;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.lang.ref.WeakReference;

/* loaded from: classes2.dex */
public class SharedMemoryServiceBase extends Service {
    private static final String MODULE_NAME = "SharedMemoryServiceBase";
    private static final int SHARED_MEMORY_INFO_ID = 1;
    private static final String TEMP_DIR_NAME = "/temp";
    Handler mMainHandler = new IncomingHandler(this);
    private Messenger mMessenger = new Messenger(this.mMainHandler);

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mMessenger.getBinder();
    }

    static class IncomingHandler extends Handler {
        private final WeakReference<SharedMemoryServiceBase> service;

        IncomingHandler(SharedMemoryServiceBase sharedMemoryServiceBase) {
            this.service = new WeakReference<>(sharedMemoryServiceBase);
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) throws IOException {
            if (message.what == 1) {
                String str = (String) message.getData().getCharSequence(BugReporterPanelApp.FILE_NAME_KEY, "");
                ParcelFileDescriptor parcelFileDescriptor = (ParcelFileDescriptor) message.obj;
                int i = message.arg1;
                byte[] bArr = new byte[i];
                try {
                    new ParcelFileDescriptor.AutoCloseInputStream(parcelFileDescriptor).read(bArr);
                    String str2 = this.service.get().getFilesDir() + SharedMemoryServiceBase.TEMP_DIR_NAME;
                    File file = new File(str2);
                    if (!file.exists()) {
                        if (!file.mkdir()) {
                            BLog.d(SharedMemoryServiceBase.MODULE_NAME, "Unable to create temp directory");
                            return;
                        }
                    } else {
                        for (File file2 : file.listFiles()) {
                            file2.delete();
                        }
                    }
                    String str3 = str2 + "/" + str.substring(str.lastIndexOf("/") + 1);
                    try {
                        FileOutputStream fileOutputStream = new FileOutputStream(str3);
                        fileOutputStream.write(bArr);
                        fileOutputStream.close();
                    } catch (IOException e) {
                        BLog.d(SharedMemoryServiceBase.MODULE_NAME, "Got IOException " + e);
                    }
                    BitmapFactory.Options options = new BitmapFactory.Options();
                    BitmapFactory.decodeByteArray(bArr, 0, i, options);
                    SharedMemoryModuleImpl.setStaticFileInfo(str3, options.outWidth, options.outHeight);
                } catch (IOException e2) {
                    BLog.d(SharedMemoryServiceBase.MODULE_NAME, "Got IOException" + e2);
                    return;
                }
            }
            super.handleMessage(message);
        }
    }
}
