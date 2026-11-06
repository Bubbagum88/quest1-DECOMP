package X;

import java.io.File;

/* renamed from: X.0hw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13080hw extends AbstractC13110hz {
    public int A00;
    public boolean A01;
    public boolean A02;
    public File[] A03;
    public final /* synthetic */ C13060hu A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C13080hw(File file, File file2) {
        super(file);
        this.A04 = file2;
    }

    @Override // X.AbstractC13100hy
    public final File A00() {
        int i;
        if (!this.A01 && this.A03 == null) {
            File[] fileArrListFiles = super.A00.listFiles();
            this.A03 = fileArrListFiles;
            if (fileArrListFiles == null) {
                this.A01 = true;
            }
        }
        File[] fileArr = this.A03;
        if (fileArr != null && (i = this.A00) < fileArr.length) {
            this.A00 = i + 1;
            return fileArr[i];
        }
        if (this.A02) {
            return null;
        }
        this.A02 = true;
        return super.A00;
    }
}
