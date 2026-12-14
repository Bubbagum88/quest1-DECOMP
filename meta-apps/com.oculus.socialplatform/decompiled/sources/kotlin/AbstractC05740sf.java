package kotlin;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.Environment;
import android.provider.MediaStore;
import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.io.File;
import java.io.FileNotFoundException;

/* renamed from: X.0sf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05740sf<DataT> implements InterfaceC02130Ju<Uri, DataT> {
    public final Context A00;
    public final Class<DataT> A01;

    @Override // kotlin.InterfaceC02130Ju
    @NonNull
    public final InterfaceC02120Jt<Uri, DataT> A1U(@NonNull C0K0 c0k0) {
        final Context context = this.A00;
        final Class<DataT> cls = this.A01;
        final InterfaceC02120Jt A00 = c0k0.A00(File.class, cls);
        final InterfaceC02120Jt A002 = c0k0.A00(Uri.class, cls);
        return new InterfaceC02120Jt<Uri, DataT>(context, A00, A002, cls) { // from class: X.0sd
            public final Context A00;
            public final InterfaceC02120Jt<File, DataT> A01;
            public final InterfaceC02120Jt<Uri, DataT> A02;
            public final Class<DataT> A03;

            @Override // kotlin.InterfaceC02120Jt
            public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull final C06160ua c06160ua, Object obj, final int i, @NonNull final int i2) {
                final Uri uri = (Uri) obj;
                C0rU c0rU = new C0rU(uri);
                final Context context2 = this.A00;
                final InterfaceC02120Jt<File, DataT> interfaceC02120Jt = this.A01;
                final InterfaceC02120Jt<Uri, DataT> interfaceC02120Jt2 = this.A02;
                final Class<DataT> cls2 = this.A03;
                return new C02110Js(c0rU, new InterfaceC01790Ic<DataT>(context2, uri, c06160ua, interfaceC02120Jt, interfaceC02120Jt2, cls2, i, i2) { // from class: X.0se
                    public static final String[] A0A = {"_data"};
                    public final int A00;
                    public final int A01;
                    public final Context A02;
                    public final Uri A03;
                    public final C06160ua A04;
                    public final InterfaceC02120Jt<File, DataT> A05;
                    public final InterfaceC02120Jt<Uri, DataT> A06;
                    public final Class<DataT> A07;

                    @Nullable
                    public volatile InterfaceC01790Ic<DataT> A08;
                    public volatile boolean A09;

                    @Override // kotlin.InterfaceC01790Ic
                    public final void cancel() {
                        this.A09 = true;
                        InterfaceC01790Ic<DataT> interfaceC01790Ic = this.A08;
                        if (interfaceC01790Ic != null) {
                            interfaceC01790Ic.cancel();
                        }
                    }

                    @Override // kotlin.InterfaceC01790Ic
                    public final void A1r() {
                        InterfaceC01790Ic<DataT> interfaceC01790Ic = this.A08;
                        if (interfaceC01790Ic != null) {
                            interfaceC01790Ic.A1r();
                        }
                    }

                    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;LX/0Jt<Ljava/io/File;TDataT;>;LX/0Jt<Landroid/net/Uri;TDataT;>;Landroid/net/Uri;IILX/0ua;Ljava/lang/Class<TDataT;>;)V */
                    {
                        this.A02 = context2.getApplicationContext();
                        this.A05 = interfaceC02120Jt;
                        this.A06 = interfaceC02120Jt2;
                        this.A03 = uri;
                        this.A01 = i;
                        this.A00 = i2;
                        this.A04 = c06160ua;
                        this.A07 = cls2;
                    }

                    @Override // kotlin.InterfaceC01790Ic
                    @NonNull
                    public final Class<DataT> A37() {
                        return this.A07;
                    }

                    @Override // kotlin.InterfaceC01790Ic
                    @NonNull
                    public final C0IL A38() {
                        return C0IL.LOCAL;
                    }

                    @Override // kotlin.InterfaceC01790Ic
                    public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super DataT> interfaceC01780Ib) {
                        Uri uri2;
                        C02110Js A1X;
                        InterfaceC01790Ic<DataT> interfaceC01790Ic;
                        try {
                            if (Environment.isExternalStorageLegacy()) {
                                InterfaceC02120Jt<File, DataT> interfaceC02120Jt3 = this.A05;
                                uri2 = this.A03;
                                Cursor cursor = null;
                                try {
                                    Cursor query = this.A02.getContentResolver().query(uri2, A0A, null, null, null);
                                    if (query == null || !query.moveToFirst()) {
                                        throw new FileNotFoundException(AnonymousClass001.A0V(uri2, "Failed to media store entry for: ", AnonymousClass001.A0g()));
                                    }
                                    String string = query.getString(query.getColumnIndexOrThrow("_data"));
                                    if (TextUtils.isEmpty(string)) {
                                        throw new FileNotFoundException(AnonymousClass001.A0V(uri2, "File path was empty in media store for: ", AnonymousClass001.A0g()));
                                    }
                                    File file = new File(string);
                                    query.close();
                                    A1X = interfaceC02120Jt3.A1X(this.A04, file, this.A01, this.A00);
                                } catch (Throwable th) {
                                    if (0 != 0) {
                                        cursor.close();
                                    }
                                    throw th;
                                }
                            } else {
                                boolean A1P = AnonymousClass001.A1P(this.A02.checkSelfPermission("android.permission.ACCESS_MEDIA_LOCATION"));
                                Uri uri3 = this.A03;
                                uri2 = uri3;
                                if (A1P) {
                                    uri3 = MediaStore.setRequireOriginal(uri3);
                                }
                                A1X = this.A06.A1X(this.A04, uri3, this.A01, this.A00);
                            }
                            if (A1X == null || (interfaceC01790Ic = (InterfaceC01790Ic<DataT>) A1X.A01) == null) {
                                interfaceC01780Ib.A6K(AnonymousClass001.A0M(AnonymousClass001.A0V(uri2, "Failed to build fetcher for: ", AnonymousClass001.A0g())));
                                return;
                            }
                            this.A08 = interfaceC01790Ic;
                            if (this.A09) {
                                cancel();
                            } else {
                                interfaceC01790Ic.A5V(c0Hw, interfaceC01780Ib);
                            }
                        } catch (FileNotFoundException e) {
                            interfaceC01780Ib.A6K(e);
                        }
                    }
                });
            }

            @Override // kotlin.InterfaceC02120Jt
            public final /* bridge */ /* synthetic */ boolean A4n(@NonNull Uri uri) {
                return Build.VERSION.SDK_INT >= 29 && C01850Ij.A00(uri);
            }

            {
                this.A00 = context.getApplicationContext();
                this.A01 = A00;
                this.A02 = A002;
                this.A03 = cls;
            }
        };
    }

    public AbstractC05740sf(Context context, Class<DataT> cls) {
        this.A00 = context;
        this.A01 = cls;
    }
}
