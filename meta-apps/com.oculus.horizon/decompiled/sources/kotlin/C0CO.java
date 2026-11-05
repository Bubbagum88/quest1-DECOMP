package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.io.File;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\"\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004¨\u0006\u0005"}, d2 = {"Lkotlin/io/FileTreeWalk$DirectoryState;", "Lkotlin/io/FileTreeWalk$WalkState;", "rootDir", "Ljava/io/File;", "(Ljava/io/File;)V", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.0CO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0CO extends AbstractC03650cZ {
    public C0CO(@NotNull File file) {
        super(file);
        if (_Assertions.A01 && !file.isDirectory()) {
            throw AnonymousClass000.A0G("rootDir must be verified to be directory beforehand.");
        }
    }
}
