package oculus.internal;

import android.content.ComponentName;
import android.content.Context;
import android.content.ServiceConnection;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import android.os.UserHandle;
import android.util.Slog;
import com.android.internal.annotations.GuardedBy;
import com.oculus.os.DumpsysProxyClientService;
import java.io.BufferedReader;
import java.io.FileDescriptor;
import java.io.FileReader;
import java.io.IOException;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import oculus.internal.DumpsysProxyService;
import oculus.internal.dumpsysproxy.IDumpsysProxyClient;
import oculus.internal.dumpsysproxy.IDumpsysProxyService;
import oculus.platform.Manifest;

/* loaded from: classes.dex */
public class DumpsysProxyService extends OculusSystemService {
    private static final boolean DEBUG = false;
    private static final String DUMP_FILES_MSG = "Dumping files from client:\n";
    private static final String TAG = DumpsysProxyService.class.getSimpleName();
    private IDumpsysProxyService.Stub mBinder;

    @GuardedBy({"mClients"})
    private final Map<String, ClientInfo> mClients;
    private final Context mContext;

    public DumpsysProxyService(Context context) {
        super(context);
        this.mClients = new HashMap();
        this.mBinder = new AnonymousClass1();
        this.mContext = context;
    }

    public void onStart() {
        publishBinderService(Constants.DUMPSYS_PROXY_SERVICE, this.mBinder);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void printHelp(PrintWriter printWriter) {
        printWriter.write("Usage:\n");
        printWriter.write("  dumpsys DumpsysProxy [-a]: Dump all clients with no args, with separators\n");
        printWriter.write("  dumpsys DumpsysProxy <name> [args]: Dump only client <name> with [args]\n");
        printWriter.write("  dumpsys DumpsysProxy -l:  List all the services\n");
        printWriter.write("Requires android.permission.DUMP\n");
    }

    /* renamed from: oculus.internal.DumpsysProxyService$1, reason: invalid class name */
    class AnonymousClass1 extends IDumpsysProxyService.Stub {
        AnonymousClass1() {
        }

        @Override // oculus.internal.dumpsysproxy.IDumpsysProxyService
        public void registerClient(ComponentName componentName, String str) {
            DumpsysProxyService.this.checkCallingPermission(DumpsysProxyService.TAG, Manifest.permission.CONNECT_TO_DUMPSYSPROXY);
            synchronized (DumpsysProxyService.this.mClients) {
                if (DumpsysProxyService.this.mClients.get(str) != null) {
                    return;
                }
                DumpsysProxyService.this.mClients.put(str, DumpsysProxyService.this.new ClientInfo(str, componentName));
            }
        }

        @Override // android.os.Binder
        public void dump(FileDescriptor fileDescriptor, final PrintWriter printWriter, String[] strArr) {
            ClientInfo clientInfo;
            ArrayList arrayList;
            if (strArr.length == 1 && (strArr[0].trim().equals("--help") || strArr[0].trim().equals("-h"))) {
                DumpsysProxyService.this.printHelp(printWriter);
                return;
            }
            DumpsysProxyService.this.checkCallingPermission(DumpsysProxyService.TAG, "android.permission.DUMP");
            if (strArr.length == 1 && strArr[0].trim().equals("-l")) {
                printWriter.write("Found " + DumpsysProxyService.this.mClients.size() + " clients:\n");
                synchronized (DumpsysProxyService.this.mClients) {
                    DumpsysProxyService.this.mClients.values().stream().forEachOrdered(new Consumer() { // from class: oculus.internal.-$$Lambda$DumpsysProxyService$1$HYcvOumHNUqJoME2Od9-2KCma6E
                        @Override // java.util.function.Consumer
                        public final void accept(Object obj) {
                            printWriter.write(((DumpsysProxyService.ClientInfo) obj).mAppName + "\n");
                        }
                    });
                }
                return;
            }
            long clearCallingIdentity = Binder.clearCallingIdentity();
            try {
                if ((strArr.length == 1 && strArr[0].trim().equals("-a")) || strArr.length == 0) {
                    final String[] strArr2 = new String[0];
                    synchronized (DumpsysProxyService.this.mClients) {
                        arrayList = new ArrayList(DumpsysProxyService.this.mClients.values());
                    }
                    arrayList.stream().forEach(new Consumer() { // from class: oculus.internal.-$$Lambda$DumpsysProxyService$1$5RrByjeTU88gMneFE8qP0vjNWDE
                        @Override // java.util.function.Consumer
                        public final void accept(Object obj) {
                            DumpsysProxyService.AnonymousClass1.this.lambda$dump$1$DumpsysProxyService$1(printWriter, strArr2, (DumpsysProxyService.ClientInfo) obj);
                        }
                    });
                    return;
                }
                String str = strArr[0];
                synchronized (DumpsysProxyService.this.mClients) {
                    clientInfo = (ClientInfo) DumpsysProxyService.this.mClients.get(str);
                }
                if (clientInfo != null) {
                    DumpsysProxyService.this.dumpForClient(printWriter, clientInfo, false, (String[]) Arrays.copyOfRange(strArr, 1, strArr.length));
                    return;
                }
                printWriter.write("Can't find service " + str + "\n");
                return;
            } finally {
            }
            Binder.restoreCallingIdentity(clearCallingIdentity);
        }

        public /* synthetic */ void lambda$dump$1$DumpsysProxyService$1(PrintWriter printWriter, String[] strArr, ClientInfo clientInfo) {
            DumpsysProxyService.this.dumpForClient(printWriter, clientInfo, true, strArr);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void dumpForClient(PrintWriter printWriter, ClientInfo clientInfo, boolean z, String[] strArr) {
        String str = clientInfo.mAppName;
        if (z) {
            printWriter.write("\n========== " + str + " ==========\n");
        }
        clientInfo.dumpState(printWriter, strArr);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void writeAndLog(PrintWriter printWriter, String str) {
        writeAndLog(printWriter, str, null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void writeAndLog(PrintWriter printWriter, String str, Exception exc) {
        Slog.e(TAG, str, exc);
        printWriter.write(str + "\n");
    }

    /* JADX INFO: Access modifiers changed from: private */
    class ClientInfo {
        private final String mAppName;
        private volatile CountDownLatch mBindLatch;
        private boolean mBinderRegistered = false;
        private IDumpsysProxyClient mClient;
        private final ComponentName mComponentName;
        private DumpsysProxyClientConnection mConnection;

        public ClientInfo(String str, ComponentName componentName) {
            this.mAppName = str;
            this.mComponentName = componentName;
        }

        public void dumpState(PrintWriter printWriter, String[] strArr) {
            if (awaitBinder(printWriter)) {
                try {
                    Bundle dumpState = this.mClient.dumpState(strArr);
                    String string = dumpState.getString(DumpsysProxyClientService.DUMP_STATE_KEY);
                    if (!"".equals(string)) {
                        printWriter.write(string + "\n");
                    }
                    ArrayList parcelableArrayList = dumpState.getParcelableArrayList(DumpsysProxyClientService.DUMP_FILES_KEY);
                    if (parcelableArrayList.size() != 0) {
                        printWriter.write(DumpsysProxyService.DUMP_FILES_MSG);
                    }
                    Iterator it = parcelableArrayList.iterator();
                    while (it.hasNext()) {
                        try {
                            BufferedReader bufferedReader = new BufferedReader(new FileReader(((ParcelFileDescriptor) it.next()).getFileDescriptor()));
                            while (true) {
                                String readLine = bufferedReader.readLine();
                                if (readLine != null) {
                                    printWriter.write(readLine + "\n");
                                }
                            }
                        } catch (IOException e) {
                            DumpsysProxyService.this.writeAndLog(printWriter, "Dump from " + this.mAppName + " encountered IOException.", e);
                        }
                    }
                } catch (RemoteException e2) {
                    DumpsysProxyService.this.writeAndLog(printWriter, "Dump from " + this.mAppName + " encountered RemoteException.", e2);
                }
            }
            releaseBinder();
        }

        private boolean awaitBinder(PrintWriter printWriter) {
            this.mConnection = new DumpsysProxyClientConnection(this, null);
            this.mBindLatch = new CountDownLatch(1);
            android.content.Intent intent = new android.content.Intent();
            intent.setComponent(this.mComponentName);
            this.mBinderRegistered = DumpsysProxyService.this.mContext.bindServiceAsUser(intent, this.mConnection, 1, UserHandle.SYSTEM);
            if (!this.mBinderRegistered) {
                DumpsysProxyService.this.writeAndLog(printWriter, "Bind to " + this.mAppName + " not possible.");
                return false;
            }
            try {
                this.mBindLatch.await(10L, TimeUnit.SECONDS);
                if (this.mClient != null) {
                    return true;
                }
                DumpsysProxyService.this.writeAndLog(printWriter, "Bind to " + this.mAppName + " failed after timing out.");
                return false;
            } catch (InterruptedException e) {
                DumpsysProxyService.this.writeAndLog(printWriter, "Bind to " + this.mAppName + " interrupted.", e);
                Thread.currentThread().interrupt();
                return false;
            }
        }

        private void releaseBinder() {
            if (this.mBinderRegistered) {
                DumpsysProxyService.this.mContext.unbindService(this.mConnection);
                this.mBinderRegistered = false;
            }
            this.mConnection = null;
            this.mBindLatch = null;
            this.mClient = null;
        }

        private class DumpsysProxyClientConnection implements ServiceConnection {
            private DumpsysProxyClientConnection() {
            }

            /* synthetic */ DumpsysProxyClientConnection(ClientInfo clientInfo, AnonymousClass1 anonymousClass1) {
                this();
            }

            @Override // android.content.ServiceConnection
            public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                ClientInfo.this.mClient = IDumpsysProxyClient.Stub.asInterface(iBinder);
                ClientInfo.this.mBindLatch.countDown();
            }

            @Override // android.content.ServiceConnection
            public void onServiceDisconnected(ComponentName componentName) {
            }
        }
    }
}
