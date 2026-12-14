package com.oculus.panelapp.messenger.mutators;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.SensitiveString;
import com.oculus.graphql.oculus.communicator.OCCommunicatorThreadMutation;
import com.oculus.graphql.oculus.communicator.OCCommunicatorThreadMutationImpl;
import com.oculus.graphql.oculus.communicator.OCCommunicatorThreadMutationResponse;
import com.oculus.messengervr.fb.exceptions.CommunicatorThreadMutationException;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.ThreadKey;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C13G;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCCommunicatorThreadMutator {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final String TAG = "OCCommunicatorThreadMutator";
    public final UserAppScopedAuthHelper mAuthHelper;
    public final Context mContext;

    @VisibleForTesting
    public GraphQLExecutor mGraphQLExecutor = C1Gc.A0V();
    public final OkHttpClient mOkHttpClient;

    @Nullable
    @VisibleForTesting
    public InterfaceC067413f mTokenQuery;

    public interface ThreadMigrationCallback {
        void onFailure(Throwable th);

        void onSuccess(ThreadKey threadKey);
    }

    private void migrateChatThreadImpl(String str, String str2, final ThreadMigrationCallback threadMigrationCallback) {
        OCCommunicatorThreadMutation.BuilderForMessage ocThreadId = new OCCommunicatorThreadMutationImpl.Builder().setOcThreadId(str);
        SensitiveString sensitiveString = new SensitiveString();
        sensitiveString.setSensitiveStringValue(str2);
        this.mGraphQLExecutor.fetchOculusResponse(OCCommunicatorThreadMutationImpl.QUERY_NAME, ocThreadId.setMessage(sensitiveString).build(), new C05Q<C28d<OCCommunicatorThreadMutationResponse>>() { // from class: com.oculus.panelapp.messenger.mutators.OCCommunicatorThreadMutator.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A0A(OCCommunicatorThreadMutator.TAG, "Failed to convert Chat to Communicator thread: %s", C1Ge.A1b(th));
                threadMigrationCallback.onFailure(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<OCCommunicatorThreadMutationResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    OCCommunicatorThreadMutationResponse oCCommunicatorThreadMutationResponse = (OCCommunicatorThreadMutationResponse) t;
                    if (oCCommunicatorThreadMutationResponse.getCommunicatorMutateThread() != null && oCCommunicatorThreadMutationResponse.getCommunicatorMutateThread().getMigratedThreadId() != null) {
                        try {
                            Long A0d = C1Gd.A0d(oCCommunicatorThreadMutationResponse.getCommunicatorMutateThread().getMigratedThreadId());
                            threadMigrationCallback.onSuccess(new ThreadKey(A0d, A0d, null, EncryptionType.OPEN));
                            return;
                        } catch (NumberFormatException e) {
                            C0P1.A04(OCCommunicatorThreadMutator.TAG, "Failed to migrate chat thread, cannot get communicatorThreadId: ", e);
                            threadMigrationCallback.onFailure(e);
                            return;
                        }
                    }
                }
                C0P1.A01(OCCommunicatorThreadMutator.TAG, "Failed to parse MigratedThreadId from response");
                threadMigrationCallback.onFailure(new CommunicatorThreadMutationException("Failed to parse MigratedThreadId from response"));
            }
        });
    }

    public void destroy() {
        InterfaceC067413f interfaceC067413f = this.mTokenQuery;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        this.mGraphQLExecutor.destroy();
    }

    /* renamed from: lambda$migrateChatThread$0$com-oculus-panelapp-messenger-mutators-OCCommunicatorThreadMutator, reason: not valid java name */
    public /* synthetic */ void m392x33fbcacd(String str, String str2, ThreadMigrationCallback threadMigrationCallback, String str3) throws Exception {
        this.mGraphQLExecutor.m160x273870(this.mContext, this.mOkHttpClient, str3);
        migrateChatThreadImpl(str, str2, threadMigrationCallback);
    }

    public void migrateChatThread(final String str, final String str2, final ThreadMigrationCallback threadMigrationCallback) {
        this.mTokenQuery = C1Gc.A0g(this.mAuthHelper.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.mutators.OCCommunicatorThreadMutator$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OCCommunicatorThreadMutator.this.m392x33fbcacd(str, str2, threadMigrationCallback, (String) obj);
            }
        }, C13G.A02);
    }

    public OCCommunicatorThreadMutator(OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper, Context context) {
        this.mAuthHelper = userAppScopedAuthHelper;
        this.mOkHttpClient = okHttpClient;
        this.mContext = context;
    }
}
