package com.oculus.graphql.oculus.di.executor;

import android.content.Context;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1CT;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03910iL;

@Dependencies({})
/* loaded from: classes2.dex */
public class OculusSchemaGraphQLQueryExecutorDI implements C1CT {
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<IOculusGraphQLOculusSchemaNetworkerDI> mOculusGraphQLOculusSchemaNetworker;
    public C1CT mUnderlayingGraphQLQueryExecutor;

    @Override // kotlin.C1CT
    public final <T> void A2K(IGraphQLRequest<T> iGraphQLRequest, InterfaceC03910iL<IGraphQLResult<T>> interfaceC03910iL) {
        this.mUnderlayingGraphQLQueryExecutor.A2K(iGraphQLRequest, interfaceC03910iL);
    }

    @Inject
    public OculusSchemaGraphQLQueryExecutorDI(InterfaceC02600Ui interfaceC02600Ui) {
        this.mOculusGraphQLOculusSchemaNetworker = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2Y);
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mUnderlayingGraphQLQueryExecutor = OculusSchemaGraphQLQueryExecutor.A00(C04780kz.A0B(this.mContext), this.mOculusGraphQLOculusSchemaNetworker.get());
    }
}
