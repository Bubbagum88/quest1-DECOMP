package com.oculus.vrshell.panels.accessibility;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import android.content.res.Resources;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import android.view.accessibility.AccessibilityNodeProvider;
import com.oculus.vrshell.panels.accessibility.PanelAccessibilityNode;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.UUID;

/* loaded from: classes.dex */
public class AccessibilityNodeTreeGenerator {
    public static final String TAG = "AccessibilityNodeTreeGenerator";
    public static boolean sAccessReflectionAttempted;
    public static AccessibilityNodeInfoVirtualAccess sAccessibilityNodeInfoVirtualAccess;
    public final List accessibilityModes;
    public final Map generatedIds = AnonymousClass000.A0j();

    public interface AccessibilityNodeInfoVirtualAccess {
        long getChildId(AccessibilityNodeInfo accessibilityNodeInfo, int i);

        int getVirtualDescendantId(AccessibilityNodeInfo accessibilityNodeInfo, long j);
    }

    public class AccessibilityNodeInfoVirtualAccessReflectionImpl implements AccessibilityNodeInfoVirtualAccess {
        public static Method getChildId;
        public static Method getVirtualDescendantId;

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.AccessibilityNodeInfoVirtualAccess
        public long getChildId(AccessibilityNodeInfo accessibilityNodeInfo, int i) {
            return ((Number) getChildId.invoke(accessibilityNodeInfo, AnonymousClass000.A1b(i))).longValue();
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.AccessibilityNodeInfoVirtualAccess
        public int getVirtualDescendantId(AccessibilityNodeInfo accessibilityNodeInfo, long j) {
            return AnonymousClass000.A06(getVirtualDescendantId.invoke(accessibilityNodeInfo, Long.valueOf(j)));
        }

        public AccessibilityNodeInfoVirtualAccessReflectionImpl() {
            getChildId = AccessibilityNodeInfo.class.getDeclaredMethod("getChildId", Integer.class);
            getVirtualDescendantId = AccessibilityNodeInfo.class.getDeclaredMethod("getVirtualDescendantId", Long.class);
        }
    }

    public interface NodeGenerator {
        List getChildren();

        String getId();

        AccessibilityNodeInfo getInfo();
    }

    public class ViewNodeGenerator implements NodeGenerator {
        public final View view;

        public ViewNodeGenerator(View view) {
            this.view = view;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public String getId() {
            if (this.view.getId() == -1) {
                return AccessibilityNodeTreeGenerator.this.createIdFor(this.view);
            }
            try {
                View view = this.view;
                return view.getResources().getResourceName(view.getId());
            } catch (Resources.NotFoundException unused) {
                return AccessibilityNodeTreeGenerator.this.createIdFor(this.view);
            }
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public AccessibilityNodeInfo getInfo() {
            return this.view.createAccessibilityNodeInfo();
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public List getChildren() {
            ArrayList A0i = AnonymousClass000.A0i();
            ArrayList<View> A0i2 = AnonymousClass000.A0i();
            this.view.addChildrenForAccessibility(A0i2);
            Iterator<View> it = A0i2.iterator();
            while (it.hasNext()) {
                View next = it.next();
                AccessibilityNodeProvider accessibilityNodeProvider = next.getAccessibilityNodeProvider();
                AccessibilityNodeTreeGenerator accessibilityNodeTreeGenerator = AccessibilityNodeTreeGenerator.this;
                if (accessibilityNodeProvider == null) {
                    A0i.add(accessibilityNodeTreeGenerator.new ViewNodeGenerator(next));
                } else {
                    A0i.add(accessibilityNodeTreeGenerator.new VirtualNodeHostGenerator(next, accessibilityNodeProvider));
                }
            }
            return A0i;
        }
    }

    public class VirtualNodeGenerator implements NodeGenerator {
        public final AccessibilityNodeProvider provider;
        public final VirtualView virtualView;

        public VirtualNodeGenerator(VirtualView virtualView, AccessibilityNodeProvider accessibilityNodeProvider) {
            this.virtualView = virtualView;
            this.provider = accessibilityNodeProvider;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public List getChildren() {
            if (AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess == null) {
                if (!AccessibilityNodeTreeGenerator.sAccessReflectionAttempted) {
                    AccessibilityNodeTreeGenerator.sAccessReflectionAttempted = true;
                    try {
                        AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess = new AccessibilityNodeInfoVirtualAccessReflectionImpl();
                    } catch (NoSuchMethodException e) {
                        Log.e(AccessibilityNodeTreeGenerator.TAG, "Cannot access AccessibilityNodeInfo virtual child methods", e);
                        return Collections.emptyList();
                    }
                }
                return Collections.emptyList();
            }
            if (this.virtualView.node != null) {
                ArrayList A0i = AnonymousClass000.A0i();
                for (int i = 0; i < this.virtualView.node.getChildCount(); i++) {
                    try {
                        int virtualDescendantId = AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess.getVirtualDescendantId(this.virtualView.node, AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess.getChildId(this.virtualView.node, i));
                        AccessibilityNodeInfo createAccessibilityNodeInfo = this.provider.createAccessibilityNodeInfo(virtualDescendantId);
                        if (createAccessibilityNodeInfo != null) {
                            A0i.add(AccessibilityNodeTreeGenerator.this.new VirtualNodeGenerator(new VirtualView(this.virtualView.hostId, createAccessibilityNodeInfo, virtualDescendantId), this.provider));
                        }
                    } catch (IllegalAccessException | InvocationTargetException e2) {
                        Log.e(AccessibilityNodeTreeGenerator.TAG, "Could not get child id", e2);
                    }
                }
                return A0i;
            }
            return Collections.emptyList();
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public String getId() {
            String viewIdResourceName = this.virtualView.node.getViewIdResourceName();
            VirtualView virtualView = this.virtualView;
            if (viewIdResourceName != null) {
                return C000200j.A0H(virtualView.hostId, ":", viewIdResourceName);
            }
            return AccessibilityNodeTreeGenerator.this.createIdFor(new Pair(virtualView.hostId, Integer.valueOf(virtualView.virtualId)));
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public AccessibilityNodeInfo getInfo() {
            return this.virtualView.node;
        }
    }

    public class VirtualNodeHostGenerator implements NodeGenerator {
        public final String id;
        public final AccessibilityNodeInfo node;
        public final VirtualNodeGenerator virtualNodeGenerator;

        public VirtualNodeHostGenerator(View view, AccessibilityNodeProvider accessibilityNodeProvider) {
            String id = AccessibilityNodeTreeGenerator.this.new ViewNodeGenerator(view).getId();
            this.id = id;
            AccessibilityNodeInfo createAccessibilityNodeInfo = accessibilityNodeProvider.createAccessibilityNodeInfo(-1);
            this.node = createAccessibilityNodeInfo;
            this.virtualNodeGenerator = AccessibilityNodeTreeGenerator.this.new VirtualNodeGenerator(new VirtualView(id, createAccessibilityNodeInfo, -1), accessibilityNodeProvider);
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public List getChildren() {
            return this.virtualNodeGenerator.getChildren();
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public String getId() {
            return this.id;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public AccessibilityNodeInfo getInfo() {
            return this.node;
        }
    }

    public class VirtualView {
        public final String hostId;
        public final AccessibilityNodeInfo node;
        public final int virtualId;

        public VirtualView(String str, AccessibilityNodeInfo accessibilityNodeInfo, int i) {
            this.hostId = str;
            this.node = accessibilityNodeInfo;
            this.virtualId = i;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String createIdFor(Object obj) {
        String str = (String) this.generatedIds.get(obj);
        if (str != null) {
            return str;
        }
        String obj2 = UUID.randomUUID().toString();
        this.generatedIds.put(obj, obj2);
        return obj2;
    }

    public AccessibilityNodeTreeGenerator(List list, AccessibilityNodeInfoVirtualAccess accessibilityNodeInfoVirtualAccess) {
        this.accessibilityModes = list;
        sAccessibilityNodeInfoVirtualAccess = accessibilityNodeInfoVirtualAccess;
        sAccessReflectionAttempted = false;
    }

    private void visit(NodeGenerator nodeGenerator, List list) {
        AccessibilityNodeInfo info = nodeGenerator.getInfo();
        if (info != null) {
            Iterator it = this.accessibilityModes.iterator();
            while (it.hasNext()) {
                if (((AccessibilityMode) it.next()).isNodeImportant(info)) {
                    ArrayList A0i = AnonymousClass000.A0i();
                    Iterator it2 = nodeGenerator.getChildren().iterator();
                    while (it2.hasNext()) {
                        visit((NodeGenerator) it2.next(), A0i);
                    }
                    PanelAccessibilityNode.Info.Builder builder = new PanelAccessibilityNode.Info.Builder(nodeGenerator.getId());
                    for (AccessibilityInfoVisitor accessibilityInfoVisitor : AccessibilityInfoVisitor.values()) {
                        Iterator it3 = this.accessibilityModes.iterator();
                        while (true) {
                            if (it3.hasNext()) {
                                AccessibilityMode accessibilityMode = (AccessibilityMode) it3.next();
                                if (accessibilityMode.requiresInfoFromVisitor(accessibilityInfoVisitor) && accessibilityMode.isNodeImportant(info)) {
                                    accessibilityInfoVisitor.visit(builder, info);
                                    break;
                                }
                            }
                        }
                    }
                    list.add(new PanelAccessibilityNode(builder.build(), A0i));
                    return;
                }
            }
        }
        Iterator it4 = nodeGenerator.getChildren().iterator();
        while (it4.hasNext()) {
            visit((NodeGenerator) it4.next(), list);
        }
    }

    public PanelAccessibilityNode generate(View view) {
        ArrayList A0i = AnonymousClass000.A0i();
        visit(new ViewNodeGenerator(view), A0i);
        if (A0i.size() == 1) {
            return (PanelAccessibilityNode) A0i.get(0);
        }
        view.getGlobalVisibleRect(AnonymousClass001.A04());
        return new PanelAccessibilityNode(new PanelAccessibilityNode.Info(createIdFor(this), null, null), A0i);
    }

    public AccessibilityNodeTreeGenerator(List list) {
        this.accessibilityModes = list;
    }
}
