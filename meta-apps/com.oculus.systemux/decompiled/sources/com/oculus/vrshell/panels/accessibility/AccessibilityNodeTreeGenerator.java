package com.oculus.vrshell.panels.accessibility;

import android.content.res.Resources;
import android.graphics.Rect;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import android.view.accessibility.AccessibilityNodeProvider;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.vrshell.panels.accessibility.PanelAccessibilityNode;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.UUID;

/* loaded from: classes.dex */
class AccessibilityNodeTreeGenerator {
    private static final String TAG = "AccessibilityNodeTreeGenerator";
    private static boolean sAccessReflectionAttempted = false;
    private static AccessibilityNodeInfoVirtualAccess sAccessibilityNodeInfoVirtualAccess;
    private final List<AccessibilityMode> accessibilityModes;
    private final Map<Object, String> generatedIds = new HashMap();

    interface AccessibilityNodeInfoVirtualAccess {
        long getChildId(AccessibilityNodeInfo accessibilityNodeInfo, int i) throws IllegalAccessException, InvocationTargetException;

        int getVirtualDescendantId(AccessibilityNodeInfo accessibilityNodeInfo, long j) throws IllegalAccessException, InvocationTargetException;
    }

    private interface NodeGenerator {
        List<NodeGenerator> getChildren();

        String getId();

        @Nullable
        AccessibilityNodeInfo getInfo();
    }

    AccessibilityNodeTreeGenerator(List<AccessibilityMode> list) {
        this.accessibilityModes = list;
    }

    @VisibleForTesting
    AccessibilityNodeTreeGenerator(List<AccessibilityMode> list, AccessibilityNodeInfoVirtualAccess accessibilityNodeInfoVirtualAccess) {
        this.accessibilityModes = list;
        sAccessibilityNodeInfoVirtualAccess = accessibilityNodeInfoVirtualAccess;
        sAccessReflectionAttempted = false;
    }

    PanelAccessibilityNode generate(View view) {
        ArrayList arrayList = new ArrayList();
        visit(new ViewNodeGenerator(view), arrayList);
        if (arrayList.size() == 1) {
            return arrayList.get(0);
        }
        view.getGlobalVisibleRect(new Rect());
        return new PanelAccessibilityNode(new PanelAccessibilityNode.Info.Builder(createIdFor(this)).build(), arrayList);
    }

    private void visit(NodeGenerator nodeGenerator, List<PanelAccessibilityNode> list) {
        boolean z;
        AccessibilityNodeInfo info = nodeGenerator.getInfo();
        if (info != null) {
            Iterator<AccessibilityMode> it = this.accessibilityModes.iterator();
            while (it.hasNext()) {
                if (it.next().isNodeImportant(info)) {
                    z = true;
                    break;
                }
            }
            z = false;
        } else {
            z = false;
        }
        if (info != null && z) {
            ArrayList arrayList = new ArrayList();
            Iterator<NodeGenerator> it2 = nodeGenerator.getChildren().iterator();
            while (it2.hasNext()) {
                visit(it2.next(), arrayList);
            }
            PanelAccessibilityNode.Info.Builder builder = new PanelAccessibilityNode.Info.Builder(nodeGenerator.getId());
            for (AccessibilityInfoVisitor accessibilityInfoVisitor : AccessibilityInfoVisitor.values()) {
                Iterator<AccessibilityMode> it3 = this.accessibilityModes.iterator();
                while (true) {
                    if (it3.hasNext()) {
                        AccessibilityMode next = it3.next();
                        if (next.requiresInfoFromVisitor(accessibilityInfoVisitor) && next.isNodeImportant(info)) {
                            accessibilityInfoVisitor.visit(builder, info);
                            break;
                        }
                    }
                }
            }
            list.add(new PanelAccessibilityNode(builder.build(), arrayList));
            return;
        }
        Iterator<NodeGenerator> it4 = nodeGenerator.getChildren().iterator();
        while (it4.hasNext()) {
            visit(it4.next(), list);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String createIdFor(Object obj) {
        String str = this.generatedIds.get(obj);
        if (str != null) {
            return str;
        }
        String string = UUID.randomUUID().toString();
        this.generatedIds.put(obj, string);
        return string;
    }

    class ViewNodeGenerator implements NodeGenerator {
        private final View view;

        ViewNodeGenerator(View view) {
            this.view = view;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public String getId() {
            if (this.view.getId() == -1) {
                return AccessibilityNodeTreeGenerator.this.createIdFor(this.view);
            }
            try {
                return this.view.getResources().getResourceName(this.view.getId());
            } catch (Resources.NotFoundException unused) {
                return AccessibilityNodeTreeGenerator.this.createIdFor(this.view);
            }
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        @Nullable
        public AccessibilityNodeInfo getInfo() {
            return this.view.createAccessibilityNodeInfo();
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public List<NodeGenerator> getChildren() {
            ArrayList arrayList = new ArrayList();
            ArrayList<View> arrayList2 = new ArrayList<>();
            this.view.addChildrenForAccessibility(arrayList2);
            Iterator<View> it = arrayList2.iterator();
            while (it.hasNext()) {
                View next = it.next();
                AccessibilityNodeProvider accessibilityNodeProvider = next.getAccessibilityNodeProvider();
                if (accessibilityNodeProvider == null) {
                    arrayList.add(AccessibilityNodeTreeGenerator.this.new ViewNodeGenerator(next));
                } else {
                    arrayList.add(AccessibilityNodeTreeGenerator.this.new VirtualNodeHostGenerator(next, accessibilityNodeProvider));
                }
            }
            return arrayList;
        }
    }

    class VirtualNodeGenerator implements NodeGenerator {
        public final AccessibilityNodeProvider provider;
        public final VirtualView virtualView;

        VirtualNodeGenerator(VirtualView virtualView, AccessibilityNodeProvider accessibilityNodeProvider) {
            this.virtualView = virtualView;
            this.provider = accessibilityNodeProvider;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public String getId() {
            String viewIdResourceName = this.virtualView.node.getViewIdResourceName();
            if (viewIdResourceName != null) {
                return this.virtualView.hostId + ":" + viewIdResourceName;
            }
            return AccessibilityNodeTreeGenerator.this.createIdFor(new Pair(this.virtualView.hostId, Integer.valueOf(this.virtualView.virtualId)));
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        @Nullable
        public AccessibilityNodeInfo getInfo() {
            return this.virtualView.node;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public List<NodeGenerator> getChildren() {
            if (AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess == null) {
                if (!AccessibilityNodeTreeGenerator.sAccessReflectionAttempted) {
                    boolean unused = AccessibilityNodeTreeGenerator.sAccessReflectionAttempted = true;
                    try {
                        AccessibilityNodeInfoVirtualAccess unused2 = AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess = new AccessibilityNodeInfoVirtualAccessReflectionImpl();
                    } catch (NoSuchMethodException e) {
                        Log.e(AccessibilityNodeTreeGenerator.TAG, "Cannot access AccessibilityNodeInfo virtual child methods", e);
                        return Collections.emptyList();
                    }
                } else {
                    return Collections.emptyList();
                }
            }
            if (this.virtualView.node == null) {
                return Collections.emptyList();
            }
            ArrayList arrayList = new ArrayList();
            for (int i = 0; i < this.virtualView.node.getChildCount(); i++) {
                try {
                    int virtualDescendantId = AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess.getVirtualDescendantId(this.virtualView.node, AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess.getChildId(this.virtualView.node, i));
                    AccessibilityNodeInfo accessibilityNodeInfoCreateAccessibilityNodeInfo = this.provider.createAccessibilityNodeInfo(virtualDescendantId);
                    if (accessibilityNodeInfoCreateAccessibilityNodeInfo != null) {
                        arrayList.add(AccessibilityNodeTreeGenerator.this.new VirtualNodeGenerator(new VirtualView(this.virtualView.hostId, accessibilityNodeInfoCreateAccessibilityNodeInfo, virtualDescendantId), this.provider));
                    }
                } catch (IllegalAccessException | InvocationTargetException e2) {
                    Log.e(AccessibilityNodeTreeGenerator.TAG, "Could not get child id", e2);
                    return Collections.emptyList();
                }
            }
            return arrayList;
        }
    }

    class VirtualNodeHostGenerator implements NodeGenerator {
        private final String id;
        private final AccessibilityNodeInfo node;
        private final VirtualNodeGenerator virtualNodeGenerator;

        VirtualNodeHostGenerator(View view, AccessibilityNodeProvider accessibilityNodeProvider) {
            this.id = AccessibilityNodeTreeGenerator.this.new ViewNodeGenerator(view).getId();
            this.node = accessibilityNodeProvider.createAccessibilityNodeInfo(-1);
            this.virtualNodeGenerator = AccessibilityNodeTreeGenerator.this.new VirtualNodeGenerator(new VirtualView(this.id, this.node, -1), accessibilityNodeProvider);
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public String getId() {
            return this.id;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        @Nullable
        public AccessibilityNodeInfo getInfo() {
            return this.node;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public List<NodeGenerator> getChildren() {
            return this.virtualNodeGenerator.getChildren();
        }
    }

    private static class VirtualView {
        public final String hostId;
        public final AccessibilityNodeInfo node;
        public final int virtualId;

        VirtualView(String str, AccessibilityNodeInfo accessibilityNodeInfo, int i) {
            this.hostId = str;
            this.node = accessibilityNodeInfo;
            this.virtualId = i;
        }
    }

    private static class AccessibilityNodeInfoVirtualAccessReflectionImpl implements AccessibilityNodeInfoVirtualAccess {
        private static Method getChildId;
        private static Method getVirtualDescendantId;

        AccessibilityNodeInfoVirtualAccessReflectionImpl() throws NoSuchMethodException {
            getChildId = AccessibilityNodeInfo.class.getDeclaredMethod("getChildId", Integer.class);
            getVirtualDescendantId = AccessibilityNodeInfo.class.getDeclaredMethod("getVirtualDescendantId", Long.class);
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.AccessibilityNodeInfoVirtualAccess
        public long getChildId(AccessibilityNodeInfo accessibilityNodeInfo, int i) throws IllegalAccessException, InvocationTargetException {
            return ((Long) getChildId.invoke(accessibilityNodeInfo, Integer.valueOf(i))).longValue();
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.AccessibilityNodeInfoVirtualAccess
        public int getVirtualDescendantId(AccessibilityNodeInfo accessibilityNodeInfo, long j) throws IllegalAccessException, InvocationTargetException {
            return ((Integer) getVirtualDescendantId.invoke(accessibilityNodeInfo, Long.valueOf(j))).intValue();
        }
    }
}
