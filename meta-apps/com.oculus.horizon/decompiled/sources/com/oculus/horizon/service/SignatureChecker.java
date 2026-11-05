package com.oculus.horizon.service;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Binder;
import android.os.Process;
import android.os.RemoteException;
import com.facebook.FacebookSdk;
import com.oculus.appmanager.vrsign.VRSignVerifier;
import com.oculus.common.serial.BuildSerialUtil;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.Enumeration;
import java.util.Iterator;
import java.util.concurrent.ConcurrentHashMap;
import java.util.jar.JarEntry;
import java.util.jar.JarFile;
import java.util.zip.ZipEntry;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C0Qr;

/* loaded from: classes2.dex */
public class SignatureChecker {
    public static final Class<?> TAG = SignatureChecker.class;
    public static final ConcurrentHashMap<Integer, SignatureLevel> sSignatureChecks = new ConcurrentHashMap<>();

    public enum SignatureLevel {
        UNSIGNED,
        DEVELOPER,
        VR
    }

    public static void clear() {
        sSignatureChecks.clear();
    }

    @Nullable
    public static String getCallingPackage(Context context) {
        String[] packagesForUid = context.getPackageManager().getPackagesForUid(Binder.getCallingUid());
        if (packagesForUid.length > 0) {
            return packagesForUid[0];
        }
        return null;
    }

    public static SignatureLevel getCallingSignatureLevel(Context context) throws IOException {
        JarFile jarFile;
        ArrayList arrayListA0j;
        int callingUid = Binder.getCallingUid();
        ConcurrentHashMap<Integer, SignatureLevel> concurrentHashMap = sSignatureChecks;
        Integer numValueOf = Integer.valueOf(callingUid);
        if (concurrentHashMap.containsKey(numValueOf)) {
            return concurrentHashMap.get(numValueOf);
        }
        String callingPackage = getCallingPackage(context);
        SignatureLevel signatureLevel = SignatureLevel.UNSIGNED;
        if (callingPackage != null) {
            VRSignVerifier vRSignVerifier = new VRSignVerifier();
            try {
                PackageManager packageManager = context.getPackageManager();
                try {
                    jarFile = new JarFile(packageManager.getApplicationInfo(callingPackage, FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE).publicSourceDir);
                    Enumeration<JarEntry> enumerationEntries = jarFile.entries();
                    arrayListA0j = AnonymousClass000.A0j();
                    while (enumerationEntries.hasMoreElements()) {
                        JarEntry jarEntryNextElement = enumerationEntries.nextElement();
                        if (jarEntryNextElement.getName().endsWith(".SF")) {
                            arrayListA0j.add(jarEntryNextElement);
                        }
                    }
                } catch (IOException unused) {
                }
                if (arrayListA0j.size() != 1) {
                    throw AnonymousClass000.A0E(C003303x.A00(arrayListA0j.size(), "expected one .SF file, got "));
                }
                InputStream inputStream = jarFile.getInputStream((ZipEntry) arrayListA0j.get(0));
                Enumeration<JarEntry> enumerationEntries2 = jarFile.entries();
                ArrayList arrayListA0j2 = AnonymousClass000.A0j();
                while (enumerationEntries2.hasMoreElements()) {
                    JarEntry jarEntryNextElement2 = enumerationEntries2.nextElement();
                    if (jarEntryNextElement2.getName().endsWith(".OSIG")) {
                        arrayListA0j2.add(jarEntryNextElement2);
                    }
                }
                Iterator it = arrayListA0j2.iterator();
                while (it.hasNext()) {
                    if (vRSignVerifier.mVerifier.A00(inputStream, jarFile.getInputStream((ZipEntry) it.next()))) {
                        signatureLevel = SignatureLevel.VR;
                        break;
                    }
                }
                InputStream inputStreamOpen = null;
                try {
                    inputStreamOpen = packageManager.getResourcesForApplication(callingPackage).getAssets().open(C003303x.A02("oculussig_", BuildSerialUtil.A00()));
                } catch (IOException unused2) {
                    if (inputStreamOpen != null) {
                    }
                } catch (Throwable th) {
                    if (inputStreamOpen != null) {
                        try {
                            inputStreamOpen.close();
                        } catch (IOException unused3) {
                        }
                    }
                    throw th;
                }
                if (vRSignVerifier.mVerifier.A00(new ByteArrayInputStream(C003303x.A02("\ufeff", BuildSerialUtil.A00()).getBytes("UTF-16LE")), inputStreamOpen)) {
                    if (inputStreamOpen != null) {
                        try {
                            inputStreamOpen.close();
                        } catch (IOException unused4) {
                        }
                    }
                    signatureLevel = SignatureLevel.DEVELOPER;
                } else if (inputStreamOpen != null) {
                    try {
                        inputStreamOpen.close();
                    } catch (IOException unused5) {
                    }
                }
            } catch (PackageManager.NameNotFoundException e) {
                C0Qr.A07(TAG, "Error checking signature, package not found: %s", e, AnonymousClass000.A1a(callingPackage));
            }
        }
        concurrentHashMap.put(numValueOf, signatureLevel);
        return signatureLevel;
    }

    public static boolean isCallerHorizon() {
        return Binder.getCallingUid() == Process.myUid() && Binder.getCallingPid() == Process.myPid();
    }

    public static boolean isCallerUnsigned(Context context) {
        return !isCallerHorizon() && getCallingSignatureLevel(context) == SignatureLevel.UNSIGNED;
    }

    public static void throwIfCallerNotSigned(Context context) throws RemoteException {
        if (isCallerUnsigned(context)) {
            throw new RemoteException("Calling package does not have a valid VR signature.");
        }
    }
}
