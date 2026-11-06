package X;

import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.content.pm.PermissionGroupInfo;
import android.content.pm.PermissionInfo;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;

/* renamed from: X.0vt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19990vt {
    public final WritableNativeMap A00(PackageManager packageManager, String str) throws PackageManager.NameNotFoundException {
        C12060fs.A0P(str, 0);
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putString("name", str);
        try {
            PermissionInfo permissionInfo = packageManager.getPermissionInfo(str, 0);
            C12060fs.A0O(permissionInfo);
            CompletableFuture completableFuture = new CompletableFuture();
            packageManager.getGroupOfPlatformPermission(((PackageItemInfo) permissionInfo).name, new Executor() { // from class: X.0wM
                @Override // java.util.concurrent.Executor
                public final void execute(Runnable runnable) {
                    runnable.run();
                }
            }, new C52512fy(completableFuture, 1));
            String str2 = (String) completableFuture.get();
            if (str2 == null) {
                str2 = permissionInfo.group;
            }
            writableNativeMap.putString("groupName", str2);
            writableNativeMap.putString("packageName", ((PackageItemInfo) permissionInfo).packageName);
            CharSequence charSequenceLoadLabel = permissionInfo.loadLabel(packageManager);
            C12060fs.A0L(charSequenceLoadLabel);
            writableNativeMap.putString("label", charSequenceLoadLabel.toString());
            CharSequence charSequenceLoadDescription = permissionInfo.loadDescription(packageManager);
            writableNativeMap.putString("description", charSequenceLoadDescription != null ? charSequenceLoadDescription.toString() : null);
            writableNativeMap.putInt("protectionLevel", permissionInfo.getProtection());
            if (str2 == null) {
                return writableNativeMap;
            }
            try {
                PermissionGroupInfo permissionGroupInfo = packageManager.getPermissionGroupInfo(str2, 0);
                C12060fs.A0L(permissionGroupInfo);
                writableNativeMap.putInt("groupPriority", permissionGroupInfo.priority);
                CharSequence charSequenceLoadLabel2 = permissionGroupInfo.loadLabel(packageManager);
                C12060fs.A0L(charSequenceLoadLabel2);
                writableNativeMap.putString("groupLabel", charSequenceLoadLabel2.toString());
                CharSequence charSequenceLoadDescription2 = permissionGroupInfo.loadDescription(packageManager);
                writableNativeMap.putString("groupDescription", charSequenceLoadDescription2 != null ? charSequenceLoadDescription2.toString() : null);
                return writableNativeMap;
            } catch (PackageManager.NameNotFoundException unused) {
                return writableNativeMap;
            }
        } catch (PackageManager.NameNotFoundException | InterruptedException | ExecutionException e) {
            C18D.A03("LibraryModule", "Exception while fetching permission info", e);
        }
    }
}
