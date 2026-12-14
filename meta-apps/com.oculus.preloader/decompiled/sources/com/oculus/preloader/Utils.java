package com.oculus.preloader;

import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.IntentSender;
import android.content.pm.PackageInstaller;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.SystemProperties;
import android.util.Log;
import java.io.ByteArrayInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.security.MessageDigest;
import java.security.PublicKey;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;

/* loaded from: classes.dex */
class Utils {
    public static final String ACTION_ALL_INSTALLS_COMPLETE = "com.oculus.preloader.ALL_INSTALLS_COMPLETE";
    public static final String ACTION_INSTALL_COMPLETE = "com.oculus.preloader.INSTALL_COMPLETE";
    public static final boolean DEBUG = false;
    public static final String TAG = "Preloader";

    private static native boolean copyFile(String str, String str2, int i);

    Utils() {
    }

    static {
        System.loadLibrary("preloader");
    }

    private static PublicKey getPublicKey(Context context) {
        X509Certificate x509Certificate;
        try {
            Signature[] signatureArr = context.getPackageManager().getPackageInfo(context.getPackageName(), 64).signatures;
            if (signatureArr.length != 1) {
                return null;
            }
            try {
                x509Certificate = (X509Certificate) CertificateFactory.getInstance("X509").generateCertificate(new ByteArrayInputStream(signatureArr[0].toByteArray()));
            } catch (CertificateException unused) {
                x509Certificate = null;
            }
            if (x509Certificate != null) {
                return x509Certificate.getPublicKey();
            }
            return null;
        } catch (PackageManager.NameNotFoundException unused2) {
            return null;
        }
    }

    public static boolean verifyFileSignature(Context context, String str, String str2) {
        FileInputStream fileInputStream;
        boolean z = false;
        try {
            fileInputStream = new FileInputStream(str);
            try {
                fileInputStream = new FileInputStream(str2);
            } finally {
            }
        } catch (Exception unused) {
        }
        try {
            java.security.Signature signature = java.security.Signature.getInstance("SHA1withRSA");
            signature.initVerify(getPublicKey(context));
            byte[] bArr = new byte[65536];
            while (true) {
                int read = fileInputStream.read(bArr);
                if (read == -1) {
                    break;
                }
                signature.update(bArr, 0, read);
            }
            if (fileInputStream.read(bArr) == 256) {
                z = signature.verify(bArr, 0, 256);
            }
            $closeResource(null, fileInputStream);
            $closeResource(null, fileInputStream);
            return z;
        } finally {
        }
    }

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
            return;
        }
        try {
            autoCloseable.close();
        } catch (Throwable th2) {
            th.addSuppressed(th2);
        }
    }

    public static boolean isEqualHash(byte[] bArr, String str) {
        if (bArr.length * 2 != str.length()) {
            return false;
        }
        int i = 0;
        while (i < bArr.length) {
            int i2 = bArr[i] & 255;
            int i3 = i * 2;
            i++;
            if (i2 != Integer.valueOf(str.substring(i3, i * 2), 16).intValue()) {
                return false;
            }
        }
        return true;
    }

    public static boolean verifyHash(String str, String str2) {
        try {
            FileInputStream fileInputStream = new FileInputStream(str);
            try {
                MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
                byte[] bArr = new byte[1048576];
                while (true) {
                    int read = fileInputStream.read(bArr);
                    if (read >= 0) {
                        messageDigest.update(bArr, 0, read);
                    } else {
                        boolean isEqualHash = isEqualHash(messageDigest.digest(), str2);
                        $closeResource(null, fileInputStream);
                        return isEqualHash;
                    }
                }
            } finally {
            }
        } catch (Exception e) {
            Log.e("Preloader", "Exception verifying " + str, e);
            return false;
        }
    }

    public static boolean copyMedia(String str, String str2, String str3, int i) {
        return verifyHash(str, str3) && copyFile(str, str2, i);
    }

    public static boolean isRetailDevice() {
        return !SystemProperties.getBoolean("ro.boot.mfg.insecure", false);
    }

    public static boolean isUnlocked() {
        return !SystemProperties.get("ro.boot.verifiedbootstate").equals("green");
    }

    public static void deleteRecursive(File file) {
        if (file.isDirectory()) {
            for (File file2 : file.listFiles()) {
                deleteRecursive(file2);
            }
        }
        if (file.delete()) {
            return;
        }
        Log.e("Preloader", "Failed to delete " + file.getAbsolutePath());
    }

    public static int getUidForPackage(Context context, String str) {
        if ("root".equals(str)) {
            return 0;
        }
        if ("system".equals(str)) {
            return 1000;
        }
        try {
            return context.getPackageManager().getApplicationInfo(str, 0).uid;
        } catch (PackageManager.NameNotFoundException unused) {
            Log.e("Preloader", "Package '" + str + "' not found");
            return -1;
        }
    }

    public static boolean installPackage(Context context, InputStream inputStream) {
        InstallCompleteReceiver installCompleteReceiver = new InstallCompleteReceiver();
        context.registerReceiver(installCompleteReceiver, new IntentFilter(ACTION_INSTALL_COMPLETE));
        try {
            try {
                if (installPackage_(context, inputStream)) {
                    synchronized (installCompleteReceiver) {
                        while (!installCompleteReceiver.Done) {
                            installCompleteReceiver.wait();
                        }
                    }
                }
            } catch (InterruptedException unused) {
                Log.e("Preloader", "Interrupted waiting for install");
            }
            return installCompleteReceiver.Success;
        } finally {
            context.unregisterReceiver(installCompleteReceiver);
        }
    }

    private static boolean installPackage_(Context context, InputStream inputStream) {
        try {
            PackageInstaller packageInstaller = context.getPackageManager().getPackageInstaller();
            boolean z = true;
            int createSession = packageInstaller.createSession(new PackageInstaller.SessionParams(1));
            boolean z2 = createSession > 0;
            if (createSession <= 0) {
                Log.e("Preloader", "Failed to create install session!");
            }
            PackageInstaller.Session session = null;
            if (z2) {
                session = packageInstaller.openSession(createSession);
                if (session == null) {
                    z = false;
                }
            } else {
                z = z2;
            }
            PackageInstaller.Session session2 = session;
            if (z) {
                OutputStream openWrite = session2.openWrite("Preloader", 0L, -1L);
                byte[] bArr = new byte[1048576];
                while (true) {
                    int read = inputStream.read(bArr);
                    if (read == -1) {
                        break;
                    }
                    openWrite.write(bArr, 0, read);
                }
                session2.fsync(openWrite);
                inputStream.close();
                openWrite.close();
                session2.commit(createIntentSender(context, createSession));
            }
            return z;
        } catch (IOException unused) {
            return false;
        }
    }

    private static IntentSender createIntentSender(Context context, int i) {
        return PendingIntent.getBroadcast(context, i, new Intent(ACTION_INSTALL_COMPLETE), 67108864).getIntentSender();
    }

    private static class InstallCompleteReceiver extends BroadcastReceiver {
        public boolean Done;
        public String PackageName;
        public boolean Success;

        private InstallCompleteReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            int intExtra = intent.getIntExtra("android.content.pm.extra.STATUS", 1);
            this.Success = intExtra == 0 || intExtra == 5 || intent.getIntExtra("android.content.pm.extra.LEGACY_STATUS", -110) == -25;
            this.PackageName = intent.getStringExtra("android.content.pm.extra.PACKAGE_NAME");
            if (!this.Success) {
                Log.e("Preloader", "Failed to install " + this.PackageName + intent.getStringExtra("android.content.pm.extra.STATUS_MESSAGE"));
            }
            synchronized (this) {
                this.Done = true;
                notifyAll();
            }
        }
    }
}
