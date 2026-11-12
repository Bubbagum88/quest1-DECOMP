package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.os.ParcelFileDescriptor;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.IOException;
import java.io.PrintWriter;
import java.lang.reflect.InvocationTargetException;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0lc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC14890lc extends AbstractC14780lM {
    public String mName;

    public abstract String dumpState();

    public String dumpState(String[] strArr) {
        return "";
    }

    public String getAppName() {
        return this.mName;
    }

    public abstract List<File> getDumpFiles();

    /* JADX WARN: Multi-variable type inference failed */
    public void onCreate() {
        super/*android.app.Service*/.onCreate();
        ComponentName componentName = new ComponentName((Context) this, getClass());
        try {
            CharSequence charSequence = ((PackageItemInfo) getPackageManager().getServiceInfo(componentName, 0)).nonLocalizedLabel;
            this.mName = charSequence != null ? charSequence.toString() : componentName.flattenToShortString();
        } catch (PackageManager.NameNotFoundException e) {
            throw AnonymousClass000.A0f(e);
        }
    }

    @Override // X.AbstractC14780lM
    public void onDemandDumpAsync(ParcelFileDescriptor parcelFileDescriptor, PrintWriter printWriter, String[] strArr) throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
        List<File> dumpFiles = getDumpFiles();
        if (!dumpFiles.isEmpty()) {
            printWriter.println("Dumping files from client:");
        }
        Iterator<File> it = dumpFiles.iterator();
        while (it.hasNext()) {
            try {
                BufferedReader bufferedReader = new BufferedReader(new FileReader(it.next()));
                while (true) {
                    try {
                        String line = bufferedReader.readLine();
                        if (line == null) {
                            break;
                        } else {
                            printWriter.println(line);
                        }
                    } catch (Throwable th) {
                        try {
                            bufferedReader.close();
                        } catch (Throwable th2) {
                            Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                        }
                        throw th;
                    }
                }
                bufferedReader.close();
            } catch (IOException unused) {
                printWriter.println(AbstractC10410d4.A0O("Dump from ", this.mName, " encountered IOException."));
            }
        }
    }
}
