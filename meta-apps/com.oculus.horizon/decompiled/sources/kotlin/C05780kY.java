package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.channels.ClosedChannelException;
import java.nio.channels.FileChannel;
import java.nio.channels.FileLock;
import java.nio.channels.OverlappingFileLockException;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0kY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05780kY extends C0Kt<File> {
    public static C0Kt A00;

    @Override // kotlin.C0Kt
    public final /* bridge */ /* synthetic */ C0Ks A00(Object obj) {
        final File file = (File) obj;
        try {
            return new C0Kt<File>.BatchLock(file) { // from class: X.0kq

                @GuardedBy("this")
                @Nullable
                public FileLock A00;

                @GuardedBy("this")
                public final FileChannel A01;

                @GuardedBy("this")
                public final File A02;

                public final synchronized void A00() {
                    try {
                        this.A01.close();
                    } catch (IOException e) {
                        Object[] objArrA08 = AnonymousClass001.A08();
                        objArrA08[0] = this.A02;
                        C0Qr.A0P("CrossProcessBatchLock", "Failed to close the file channel associated with file: %s", e, objArrA08);
                    }
                }

                public final synchronized void A02() {
                    this.A02.delete();
                }

                public final synchronized void A03() {
                    try {
                        FileLock fileLock = this.A00;
                        if (fileLock == null) {
                            StringBuilder sbA0b = AnonymousClass000.A0b();
                            sbA0b.append("File lock was never held for: ");
                            throw AnonymousClass000.A0J(AnonymousClass000.A0S(this.A02, sbA0b));
                        }
                        try {
                            try {
                                fileLock.release();
                                this.A00 = null;
                            } catch (ClosedChannelException e) {
                                StringBuilder sbA0b2 = AnonymousClass000.A0b();
                                sbA0b2.append("File Channel has been closed prematurely for: ");
                            }
                        } catch (IOException e2) {
                            throw AnonymousClass000.A0O("Failed to unlock the file due to an IOException!", e2);
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }

                public final synchronized boolean A06() {
                    try {
                        if (this.A00 == null) {
                            try {
                                this.A00 = this.A01.tryLock();
                            } catch (ClosedChannelException e) {
                                StringBuilder sbA0b = AnonymousClass000.A0b();
                                sbA0b.append("File channel closed prematurely for: ");
                                throw AnonymousClass000.A0O(AnonymousClass000.A0S(this.A02, sbA0b), e);
                            } catch (IOException | OverlappingFileLockException e2) {
                                C0Qr.A0K("CrossProcessBatchLock", "IOException happens when trying to lock the file.", e2);
                            }
                        }
                    } finally {
                    }
                    return AnonymousClass000.A1V(this.A00);
                }

                public final synchronized boolean A07() {
                    return !this.A02.exists();
                }

                {
                    super(this.A03, file);
                    if (!file.getParentFile().isDirectory() && !file.getParentFile().mkdirs()) {
                        throw AnonymousClass000.A0E(AnonymousClass000.A0T("Unable to create parent directories for: ", file));
                    }
                    File fileA0C = AnonymousClass000.A0C(file.getParentFile(), AnonymousClass000.A0U(".lock", AnonymousClass000.A0e(file.getName())));
                    this.A02 = fileA0C;
                    this.A01 = new RandomAccessFile(fileA0C, "rw").getChannel();
                }
            };
        } catch (IOException e) {
            final String strA0T = AnonymousClass000.A0T("Unexpected error, failed to create file: ", file);
            throw new RuntimeException(strA0T, e) { // from class: X.0L3
            };
        }
    }
}
