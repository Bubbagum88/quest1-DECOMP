package X;

import android.database.sqlite.SQLiteDatabase;
import com.google.common.base.Supplier;
import java.io.File;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

/* renamed from: X.10j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C219610j {
    public final C11T A00;
    public final Supplier<SQLiteDatabase> A01;
    public final File A02;
    public final File A03;
    public final File A04;
    public static final ExecutorService A06 = Executors.newSingleThreadExecutor();
    public static final Object A05 = AnonymousClass000.A0b();

    /* JADX WARN: Incorrect types in method signature: (Ljava/io/File;Ljava/io/File;Lcom/google/common/base/Supplier<Landroid/database/sqlite/SQLiteDatabase;>;)V */
    public C219610j(Supplier supplier, File file, File file2) {
        C11T c11t = C11T.A00;
        AbstractC220810x.A00(file, "cacheDir == null");
        this.A02 = file;
        AbstractC220810x.A00(file2, "tempDir == null");
        this.A04 = file2;
        this.A01 = supplier;
        AbstractC220810x.A00(c11t, "config == null");
        this.A00 = c11t;
        this.A03 = AnonymousClass000.A0R(file, String.valueOf(AbstractC18500tC.A01()));
    }

    public static final void A00(File file) {
        File[] fileArrListFiles;
        if (file.isDirectory()) {
            if (file.isDirectory() && (fileArrListFiles = file.listFiles()) != null) {
                for (File file2 : fileArrListFiles) {
                    C12060fs.A0O(file2);
                    A00(file2);
                }
            }
        }
        file.delete();
    }
}
