package com.facebook.graphservice.interfaces;

import X.InterfaceC237518x;
import com.facebook.tigon.TigonErrorException;

/* loaded from: classes.dex */
public interface GraphQLService {

    public interface DataCallbacks {
        void onError(TigonErrorException tigonErrorException, Summary summary);

        void onUpdate(Tree tree, Summary summary);
    }

    public interface OperationCallbacks {
        void onError(TigonErrorException tigonErrorException);

        void onSuccess();
    }

    public interface Token extends InterfaceC237518x {
        void cancel();
    }
}
