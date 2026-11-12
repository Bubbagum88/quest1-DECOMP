package X;

import android.content.ContentResolver;
import android.content.res.AssetFileDescriptor;
import android.content.res.AssetManager;
import android.database.Cursor;
import android.graphics.Rect;
import android.media.ExifInterface;
import android.net.Uri;
import android.os.ParcelFileDescriptor;
import android.provider.ContactsContract;
import android.provider.MediaStore;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.util.concurrent.Executor;

/* renamed from: X.1u4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC39661u4 implements InterfaceC39771uH<C39501tl> {
    public final C39651u3 A00;
    public final Executor A01;

    public AbstractC39661u4(C39651u3 c39651u3, Executor executor) {
        this.A01 = executor;
        this.A00 = c39651u3;
    }

    public C39501tl A00(C437627t c437627t) throws IOException {
        int length;
        InputStream inputStreamOpenInputStream;
        C39671u6 c39671u6;
        ContentResolver contentResolver;
        Cursor cursorQuery;
        int i;
        int columnIndex;
        if (this instanceof C19520v5) {
            C19520v5 c19520v5 = (C19520v5) this;
            C12060fs.A0P(c437627t, 0);
            InputStream inputStreamOpenInputStream2 = c19520v5.A00.openInputStream(c437627t.A04);
            if (inputStreamOpenInputStream2 != null) {
                return c19520v5.A01(inputStreamOpenInputStream2, -1);
            }
            throw AnonymousClass000.A0Y("ContentResolver returned null InputStream");
        }
        if (this instanceof C36921oi) {
            C12060fs.A0P(c437627t, 0);
            return A01(new FileInputStream(c437627t.A00().toString()), (int) c437627t.A00().length());
        }
        if (this instanceof C36611oC) {
            C36611oC c36611oC = (C36611oC) this;
            Uri uri = c437627t.A04;
            Uri uri2 = AbstractC19160uP.A00;
            C12060fs.A0P(uri, 0);
            String strA0E = C12060fs.A0E(uri);
            if ((!strA0E.startsWith(C12060fs.A0E(MediaStore.Images.Media.EXTERNAL_CONTENT_URI)) && !strA0E.startsWith(C12060fs.A0E(MediaStore.Images.Media.INTERNAL_CONTENT_URI))) || (c39671u6 = c437627t.A08) == null || (cursorQuery = (contentResolver = c36611oC.A00).query(uri, C36611oC.A03, null, null, null)) == null) {
                return null;
            }
            try {
                if (cursorQuery.moveToFirst()) {
                    long j = cursorQuery.getLong(cursorQuery.getColumnIndex("_id"));
                    Rect rect = C36611oC.A01;
                    if (!AbstractC39701uA.A00(c39671u6, rect.width(), rect.height())) {
                        Rect rect2 = C36611oC.A02;
                        i = AbstractC39701uA.A00(c39671u6, rect2.width(), rect2.height()) ? 1 : 3;
                    }
                    C39501tl c39501tlA01 = null;
                    Cursor cursorQueryMiniThumbnail = MediaStore.Images.Thumbnails.queryMiniThumbnail(contentResolver, j, i, C36611oC.A04);
                    if (cursorQueryMiniThumbnail != null) {
                        try {
                            if (cursorQueryMiniThumbnail.moveToFirst() && (columnIndex = cursorQueryMiniThumbnail.getColumnIndex("_data")) >= 0) {
                                String string = cursorQueryMiniThumbnail.getString(columnIndex);
                                string.getClass();
                                if (AnonymousClass002.A1Z(string)) {
                                    c39501tlA01 = c36611oC.A01(new FileInputStream(string), (int) AnonymousClass000.A0S(string).length());
                                }
                            }
                            if (c39501tlA01 != null) {
                                int columnIndex2 = cursorQuery.getColumnIndex("_data");
                                if (columnIndex2 >= 0) {
                                    String string2 = cursorQuery.getString(columnIndex2);
                                    int iA00 = 0;
                                    if (string2 != null) {
                                        try {
                                            iA00 = C37171p9.A00(new ExifInterface(string2).getAttributeInt("Orientation", 1));
                                        } catch (IOException e) {
                                            Object[] objArr = {string2};
                                            C18J c18j = AbstractC25841Lg.A00;
                                            if (C18J.A01(c18j)) {
                                                c18j.A4E(C36611oC.class.getSimpleName(), C12060fs.A0G("Unable to retrieve thumbnail rotation for %s", objArr, 1), e);
                                            }
                                        }
                                    }
                                    c39501tlA01.A02 = iA00;
                                }
                                return c39501tlA01;
                            }
                        } finally {
                            cursorQueryMiniThumbnail.close();
                        }
                    }
                }
                return null;
            } finally {
                cursorQuery.close();
            }
        }
        if (!(this instanceof C19490v2)) {
            C19510v4 c19510v4 = (C19510v4) this;
            C12060fs.A0P(c437627t, 0);
            AssetManager assetManager = c19510v4.A00;
            Uri uri3 = c437627t.A04;
            String path = uri3.getPath();
            C12060fs.A0O(path);
            InputStream inputStreamOpen = assetManager.open(path.substring(1), 2);
            AssetFileDescriptor assetFileDescriptorOpenFd = null;
            try {
                String path2 = uri3.getPath();
                C12060fs.A0O(path2);
                assetFileDescriptorOpenFd = assetManager.openFd(path2.substring(1));
                length = (int) assetFileDescriptorOpenFd.getLength();
                try {
                    assetFileDescriptorOpenFd.close();
                } catch (IOException unused) {
                }
            } catch (IOException unused2) {
                if (assetFileDescriptorOpenFd != null) {
                    try {
                        assetFileDescriptorOpenFd.close();
                    } catch (IOException unused3) {
                    }
                }
                length = -1;
            } catch (Throwable th) {
                if (assetFileDescriptorOpenFd != null) {
                    try {
                        assetFileDescriptorOpenFd.close();
                    } catch (IOException unused4) {
                    }
                }
                throw th;
            }
            return c19510v4.A01(inputStreamOpen, length);
        }
        C19490v2 c19490v2 = (C19490v2) this;
        C12060fs.A0P(c437627t, 0);
        Uri uri4 = c437627t.A04;
        C12060fs.A0L(uri4);
        Uri uri5 = AbstractC19160uP.A00;
        boolean z = false;
        if (uri4.getPath() != null && "content".equals(uri4.getScheme()) && "com.android.contacts".equals(uri4.getAuthority())) {
            String path3 = uri4.getPath();
            C12060fs.A0O(path3);
            String path4 = AbstractC19160uP.A00.getPath();
            C12060fs.A0L(path4);
            if (!path3.startsWith(path4)) {
                z = true;
            }
        }
        String strA0E2 = C12060fs.A0E(uri4);
        if (z) {
            if (strA0E2.endsWith("/photo")) {
                inputStreamOpenInputStream = c19490v2.A00.openInputStream(uri4);
            } else if (C12060fs.A0E(uri4).endsWith("/display_photo")) {
                try {
                    AssetFileDescriptor assetFileDescriptorOpenAssetFileDescriptor = c19490v2.A00.openAssetFileDescriptor(uri4, "r");
                    if (assetFileDescriptorOpenAssetFileDescriptor == null) {
                        throw AnonymousClass000.A0Y("Required value was null.");
                    }
                    inputStreamOpenInputStream = assetFileDescriptorOpenAssetFileDescriptor.createInputStream();
                } catch (IOException unused5) {
                    throw AnonymousClass000.A0T(AnonymousClass003.A0c("Contact photo does not exist: ", uri4));
                }
            } else {
                inputStreamOpenInputStream = ContactsContract.Contacts.openContactPhotoInputStream(c19490v2.A00, uri4);
                if (inputStreamOpenInputStream == null) {
                    throw AnonymousClass000.A0T(AnonymousClass003.A0c("Contact photo does not exist: ", uri4));
                }
            }
            if (inputStreamOpenInputStream == null) {
                throw AnonymousClass000.A0Y("Required value was null.");
            }
        } else {
            if (strA0E2.startsWith(C12060fs.A0E(MediaStore.Images.Media.EXTERNAL_CONTENT_URI)) || strA0E2.startsWith(C12060fs.A0E(MediaStore.Images.Media.INTERNAL_CONTENT_URI))) {
                try {
                    ParcelFileDescriptor parcelFileDescriptorOpenFileDescriptor = c19490v2.A00.openFileDescriptor(uri4, "r");
                    if (parcelFileDescriptorOpenFileDescriptor == null) {
                        throw AnonymousClass000.A0Y("Required value was null.");
                    }
                    C39501tl c39501tlA012 = c19490v2.A01(new FileInputStream(parcelFileDescriptorOpenFileDescriptor.getFileDescriptor()), (int) parcelFileDescriptorOpenFileDescriptor.getStatSize());
                    parcelFileDescriptorOpenFileDescriptor.close();
                    return c39501tlA012;
                } catch (FileNotFoundException unused6) {
                }
            }
            inputStreamOpenInputStream = c19490v2.A00.openInputStream(uri4);
            if (inputStreamOpenInputStream == null) {
                throw AnonymousClass000.A0Y("Required value was null.");
            }
        }
        return c19490v2.A01(inputStreamOpenInputStream, -1);
    }

    public final C39501tl A01(InputStream inputStream, int i) throws IOException {
        C39891uU c39891uU;
        C40091uu c40091uuA00 = null;
        try {
            try {
                if (i <= 0) {
                    C39651u3 c39651u3 = this.A00;
                    C12060fs.A0P(inputStream, 0);
                    AbstractC39911uW abstractC39911uW = c39651u3.A01;
                    c39891uU = new C39891uU(abstractC39911uW, abstractC39911uW.A00[0]);
                    c39651u3.A00.A00(inputStream, c39891uU);
                    C39901uV c39901uVA00 = c39891uU.A00();
                    c39891uU.close();
                    c40091uuA00 = AbstractC40081ut.A00(c39901uVA00);
                } else {
                    C39651u3 c39651u32 = this.A00;
                    C12060fs.A0P(inputStream, 0);
                    c39891uU = new C39891uU(c39651u32.A01, i);
                    c39651u32.A00.A00(inputStream, c39891uU);
                    C39901uV c39901uVA002 = c39891uU.A00();
                    c39891uU.close();
                    c40091uuA00 = AbstractC40081ut.A00(c39901uVA002);
                }
                C39501tl c39501tl = new C39501tl(c40091uuA00);
                C39641u1.A00(inputStream);
                c40091uuA00.close();
                return c39501tl;
            } catch (Throwable th) {
                c39891uU.close();
                throw th;
            }
        } catch (Throwable th2) {
            C39641u1.A00(inputStream);
            if (c40091uuA00 != null) {
                c40091uuA00.close();
            }
            throw th2;
        }
    }

    public String A02() {
        return this instanceof C19520v5 ? "QualifiedResourceFetchProducer" : this instanceof C36921oi ? "LocalFileFetchProducer" : this instanceof C36611oC ? "LocalContentUriThumbnailFetchProducer" : this instanceof C19490v2 ? "LocalContentUriFetchProducer" : "LocalAssetFetchProducer";
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(final InterfaceC40921wI<C39501tl> interfaceC40921wI, final InterfaceC40391vP interfaceC40391vP) {
        C437827v c437827v = (C437827v) interfaceC40391vP;
        final C1vE c1vE = c437827v.A05;
        final C437627t c437627t = c437827v.A07;
        interfaceC40391vP.AJI("local", "fetch");
        final String strA02 = A02();
        AbstractC40221v7<C39501tl> abstractC40221v7 = new AbstractC40221v7<C39501tl>(interfaceC40921wI, interfaceC40391vP, c1vE, strA02) { // from class: X.1u5
            public static final String __redex_internal_original_name = "LocalFetchProducer$1";

            @Override // X.AbstractRunnableC39721uC
            public final /* bridge */ /* synthetic */ Object A01() throws IOException {
                AbstractC39661u4 abstractC39661u4 = this;
                C39501tl c39501tlA00 = abstractC39661u4.A00(c437627t);
                if (c39501tlA00 == null) {
                    C1vE c1vE2 = c1vE;
                    InterfaceC40391vP interfaceC40391vP2 = interfaceC40391vP;
                    c1vE2.AHq(interfaceC40391vP2, abstractC39661u4.A02(), false);
                    interfaceC40391vP2.AJI("local", "fetch");
                    return null;
                }
                C39501tl.A02(c39501tlA00);
                C1vE c1vE3 = c1vE;
                InterfaceC40391vP interfaceC40391vP3 = interfaceC40391vP;
                c1vE3.AHq(interfaceC40391vP3, abstractC39661u4.A02(), true);
                interfaceC40391vP3.AJI("local", "fetch");
                C39501tl.A03(c39501tlA00);
                interfaceC40391vP3.AJA("image_color_space", c39501tlA00.A06);
                return c39501tlA00;
            }

            @Override // X.AbstractRunnableC39721uC
            public final /* bridge */ /* synthetic */ void A04(Object obj) {
                C39501tl c39501tl = (C39501tl) obj;
                if (c39501tl != null) {
                    c39501tl.close();
                }
            }
        };
        interfaceC40391vP.A1b(new C52172fO(abstractC40221v7, 3, this));
        this.A01.execute(abstractC40221v7);
    }
}
