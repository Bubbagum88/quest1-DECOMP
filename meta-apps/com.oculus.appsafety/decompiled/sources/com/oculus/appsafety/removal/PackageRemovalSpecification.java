package com.oculus.appsafety.removal;

/* loaded from: classes.dex */
public class PackageRemovalSpecification extends RemovalSpecification {
    public final String packageName;

    public PackageRemovalSpecification(String str, String str2) {
        super(str, RemovalType.ANDROID_PACKAGE);
        this.packageName = str2;
    }
}
