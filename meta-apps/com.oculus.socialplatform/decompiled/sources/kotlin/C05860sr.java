package kotlin;

import android.content.ContentResolver;
import android.content.UriMatcher;
import android.net.Uri;
import androidx.annotation.NonNull;
import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0sr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05860sr implements InterfaceC02130Ju<Uri, InputStream>, C0K1<InputStream> {
    public final ContentResolver A00;

    @Override // kotlin.C0K1
    public final InterfaceC01790Ic<InputStream> A1S(final Uri uri) {
        final ContentResolver contentResolver = this.A00;
        return new C0uQ<InputStream>(contentResolver, uri) { // from class: X.0Mz
            public static final UriMatcher A00;

            static {
                UriMatcher uriMatcher = new UriMatcher(-1);
                A00 = uriMatcher;
                uriMatcher.addURI("com.android.contacts", "contacts/lookup/*/#", 1);
                uriMatcher.addURI("com.android.contacts", "contacts/lookup/*", 1);
                uriMatcher.addURI("com.android.contacts", "contacts/#/photo", 2);
                uriMatcher.addURI("com.android.contacts", "contacts/#", 3);
                uriMatcher.addURI("com.android.contacts", "contacts/#/display_photo", 4);
                uriMatcher.addURI("com.android.contacts", "phone_lookup/*", 5);
            }

            /* JADX WARN: Removed duplicated region for block: B:11:0x002b  */
            /* JADX WARN: Removed duplicated region for block: B:9:0x0016 A[RETURN] */
            @Override // kotlin.C0uQ
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ java.lang.Object A00(android.content.ContentResolver r4, android.net.Uri r5) throws java.io.FileNotFoundException {
                /*
                    r3 = this;
                    r2 = r5
                    android.content.UriMatcher r0 = kotlin.C0Mz.A00
                    int r1 = r0.match(r5)
                    r0 = 1
                    if (r1 == r0) goto L17
                    r0 = 3
                    if (r1 == r0) goto L25
                    r0 = 5
                    if (r1 == r0) goto L17
                    java.io.InputStream r0 = r4.openInputStream(r5)
                L14:
                    if (r0 == 0) goto L2b
                    return r0
                L17:
                    android.net.Uri r2 = android.provider.ContactsContract.Contacts.lookupContact(r4, r5)
                    if (r2 != 0) goto L25
                    java.lang.String r1 = "Contact cannot be found"
                    java.io.FileNotFoundException r0 = new java.io.FileNotFoundException
                    r0.<init>(r1)
                    throw r0
                L25:
                    r0 = 1
                    java.io.InputStream r0 = android.provider.ContactsContract.Contacts.openContactPhotoInputStream(r4, r2, r0)
                    goto L14
                L2b:
                    java.lang.String r0 = "InputStream is null for "
                    java.lang.String r1 = kotlin.AnonymousClass001.A0Y(r0, r5)
                    java.io.FileNotFoundException r0 = new java.io.FileNotFoundException
                    r0.<init>(r1)
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Mz.A00(android.content.ContentResolver, android.net.Uri):java.lang.Object");
            }

            @Override // kotlin.C0uQ
            public final /* bridge */ /* synthetic */ void A01(InputStream inputStream) throws IOException {
                inputStream.close();
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final Class<InputStream> A37() {
                return InputStream.class;
            }
        };
    }

    @Override // kotlin.InterfaceC02130Ju
    @NonNull
    public final InterfaceC02120Jt<Uri, InputStream> A1U(C0K0 c0k0) {
        return new C05850sq(this);
    }

    public C05860sr(ContentResolver contentResolver) {
        this.A00 = contentResolver;
    }
}
