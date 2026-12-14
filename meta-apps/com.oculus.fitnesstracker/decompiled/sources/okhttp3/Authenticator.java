package okhttp3;

/* loaded from: classes2.dex */
public interface Authenticator {
    public static final Authenticator NONE = new Authenticator() { // from class: okhttp3.Authenticator$$ExternalSyntheticLambda0
        @Override // okhttp3.Authenticator
        public final Request authenticate(Route route, Response response) {
            return null;
        }
    };

    /* renamed from: okhttp3.Authenticator$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static /* synthetic */ Request lambda$static$0(Route route, Response response) {
            return null;
        }
    }

    Request authenticate(Route route, Response response);
}
