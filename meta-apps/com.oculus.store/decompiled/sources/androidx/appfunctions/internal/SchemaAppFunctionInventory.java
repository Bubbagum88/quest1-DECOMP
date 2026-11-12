package androidx.appfunctions.internal;

import X.AnonymousClass000;
import X.C008403u;
import X.C12720hK;
import X.C1QG;
import X.C1QL;
import X.C35591mW;
import X.InterfaceC16980pn;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class SchemaAppFunctionInventory implements C1QL {
    public final InterfaceC16980pn schemaFunctionsMap$delegate;

    public static /* synthetic */ Map $r8$lambda$treBlW54Dt8GJh2Vs0RSrTzn_8c(SchemaAppFunctionInventory schemaAppFunctionInventory) {
        schemaFunctionsMap_delegate$lambda$0(schemaAppFunctionInventory);
        throw C008403u.createAndThrow();
    }

    public SchemaAppFunctionInventory() {
        throw C008403u.createAndThrow();
    }

    public static final Map schemaFunctionsMap_delegate$lambda$0(SchemaAppFunctionInventory schemaAppFunctionInventory) {
        new C35591mW();
        throw AnonymousClass000.A0a("getFunctionIdToMetadataMap");
    }

    public abstract Map<C12720hK, C1QG> getSchemaFunctionsMap();
}
