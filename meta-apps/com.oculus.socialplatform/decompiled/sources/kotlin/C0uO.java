package kotlin;

import android.os.ParcelFileDescriptor;
import android.system.ErrnoException;
import android.system.Os;
import android.system.OsConstants;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import java.io.IOException;

/* renamed from: X.0uO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0uO implements InterfaceC01810Ie<ParcelFileDescriptor> {
    public final C0Ih A00;

    @Override // kotlin.InterfaceC01810Ie
    public final void A1r() {
    }

    @Override // kotlin.InterfaceC01810Ie
    @NonNull
    @RequiresApi(21)
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final ParcelFileDescriptor A8D() throws IOException {
        try {
            ParcelFileDescriptor parcelFileDescriptor = this.A00.A00;
            Os.lseek(parcelFileDescriptor.getFileDescriptor(), 0L, OsConstants.SEEK_SET);
            return parcelFileDescriptor;
        } catch (ErrnoException e) {
            throw new IOException(e);
        }
    }

    @RequiresApi(21)
    public C0uO(ParcelFileDescriptor parcelFileDescriptor) {
        this.A00 = new C0Ih(parcelFileDescriptor);
    }
}
