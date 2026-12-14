package com.oculus.clay.app;

import android.content.Context;
import android.net.Uri;
import android.util.Log;
import java.io.ByteArrayOutputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes.dex */
public final class ContentUriProvider {

    /* renamed from: a, reason: collision with root package name */
    private final Context f87a;

    public ContentUriProvider(Context context) {
        this.f87a = context;
    }

    public final boolean canAccessContentUri(String str) {
        try {
            InputStream openInputStream = this.f87a.getContentResolver().openInputStream(Uri.parse(str));
            boolean z = openInputStream != null;
            if (openInputStream != null) {
                openInputStream.close();
            }
            return z;
        } catch (Exception unused) {
            String.format("Cannot access content URI %s", str);
            return false;
        }
    }

    public final byte[] readContentUriContents(String str) {
        String format;
        try {
            InputStream openInputStream = this.f87a.getContentResolver().openInputStream(Uri.parse(str));
            try {
                byte[] bArr = new byte[4096];
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                while (true) {
                    int read = openInputStream.read(bArr);
                    if (read == -1) {
                        byte[] byteArray = byteArrayOutputStream.toByteArray();
                        openInputStream.close();
                        return byteArray;
                    }
                    byteArrayOutputStream.write(bArr, 0, read);
                }
            } catch (Throwable th) {
                if (openInputStream != null) {
                    try {
                        openInputStream.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (FileNotFoundException unused2) {
            format = String.format("Application did not have appropriate permissions to retrieve content URI %s", str);
            Log.w("Clay", format);
            return null;
        } catch (IOException unused3) {
            format = String.format("Failed to read InputStream when retrieving content URI %s", str);
            Log.w("Clay", format);
            return null;
        } catch (Exception unused4) {
            format = String.format("Unknown exception when retrieving content URI %s", str);
            Log.w("Clay", format);
            return null;
        }
    }
}
